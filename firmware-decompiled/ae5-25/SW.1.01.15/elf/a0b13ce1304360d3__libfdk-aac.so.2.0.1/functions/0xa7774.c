// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a72e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a7774
// 地址：0xa7774
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a7774(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar3 = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x18);
  *param_4 = (-7 - param_6) - *(int *)(param_1 + 0x14);
  if (0 < iVar3) {
    puVar4 = (undefined4 *)(param_2 + -4);
    iVar3 = 0;
    do {
      uVar2 = 0;
      if (-1 < *(int *)(param_1 + 0x38) << 0x1f) {
        uVar2 = *(undefined4 *)(param_3 + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      FUN_000a72e4(param_1,*puVar4,uVar2,param_5,param_7,param_8);
      param_5 = param_5 + param_7 * iVar1 * 2;
    } while (iVar3 < *(int *)(param_1 + 0x1c));
  }
  return;
}
