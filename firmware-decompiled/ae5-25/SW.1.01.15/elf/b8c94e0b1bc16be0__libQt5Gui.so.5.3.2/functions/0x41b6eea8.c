// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54、FUN_41b706fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6eea8
// 地址：0x41b6eea8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6eea8(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_41af4e54(param_6);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar2 = iVar4 * param_3 + param_2 * 2 + *(int *)(param_1 + 0x28);
  if (iVar4 == param_4 * 2) {
    FUN_41b706fa(iVar2,uVar1,param_5 * param_4);
    return;
  }
  for (iVar3 = 0; iVar3 < param_5; iVar3 = iVar3 + 1) {
    FUN_41b706fa(iVar2,uVar1,param_4);
    iVar2 = iVar2 + iVar4;
  }
  return;
}
