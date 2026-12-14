// 功能：内部函数：中止执行流程或报告断言失败；调用 abort，操作全局量 DAT_00030854、DAT_00030850，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ee70
// 地址：0x1ee70
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001ee70(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_1[3] * 0x10;
  iVar3 = (int)((ulonglong)param_2 * (ulonglong)*(uint *)(&DAT_00030854 + iVar1) >> 0x20);
  uVar2 = param_2 - *(int *)(&DAT_00030850 + iVar1) *
                    (iVar3 + (param_2 - iVar3 >> 1) >> (*(uint *)(&DAT_0003085c + iVar1) & 0xff));
  iVar3 = uVar2 * 4;
  if (param_1[uVar2 + 4] == 0) {
LAB_0001eee4:
    return (int)param_1 + iVar3 + 0x10;
  }
  if (param_1[uVar2 + 4] != 1) {
    iVar4 = (int)((ulonglong)param_2 * (ulonglong)*(uint *)(&DAT_00030858 + iVar1) >> 0x20);
    do {
      uVar2 = uVar2 + ((param_2 + 1) -
                      (*(int *)(&DAT_00030850 + iVar1) + -2) *
                      (iVar4 + (param_2 - iVar4 >> 1) >> (*(uint *)(&DAT_0003085c + iVar1) & 0xff)))
      ;
      if (*param_1 <= uVar2) {
        uVar2 = uVar2 - *param_1;
      }
      iVar3 = uVar2 << 2;
      if (param_1[uVar2 + 4] == 0) goto LAB_0001eee4;
    } while (param_1[uVar2 + 4] != 1);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
