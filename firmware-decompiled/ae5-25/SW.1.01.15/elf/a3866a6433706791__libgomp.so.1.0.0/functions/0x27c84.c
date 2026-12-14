// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019fd8、memcpy、FUN_00027a64，使用字符串 "internal libgomp cbuf error"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027c84
// 地址：0x27c84
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027c84(int param_1,int param_2,void *param_3,size_t param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (param_5 != (int *)0x0) {
    piVar1 = (int *)param_5[2];
    uVar5 = param_2 - *(int *)(param_5[1] + 8);
    if ((uVar5 < (uint)piVar1[param_5[3] * 2 + -1]) && (iVar4 = param_5[3] + -1, -1 < iVar4)) {
      iVar2 = 0;
      do {
        iVar3 = iVar4 + iVar2 >> 1;
        if (uVar5 < (uint)piVar1[iVar3 * 2 + 1]) {
          if ((uint)piVar1[iVar3 * 2] <= uVar5) {
            if ((uint)piVar1[iVar3 * 2 + 1] < uVar5 + param_4) {
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("internal libgomp cbuf error");
            }
            memcpy((void *)(*param_5 + (uVar5 - *piVar1)),param_3,param_4);
            return;
          }
          iVar4 = iVar3 + -1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
      } while (iVar2 <= iVar4);
    }
  }
  iVar4 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
  if (iVar4 == 0) {
    FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",param_3,
                 (int)param_3 + param_4,"dev",param_2,param_2 + param_4);
  }
  return;
}
