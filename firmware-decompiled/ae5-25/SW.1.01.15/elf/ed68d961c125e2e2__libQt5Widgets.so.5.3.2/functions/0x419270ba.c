// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41929a78、FUN_41929d4e、FUN_41929bf2、FUN_41929ad8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419270ba
// 地址：0x419270ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419270ba(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;

  iVar2 = param_1 + 0x1b8;
  local_14 = param_2;
  FUN_41929a78(iVar2);
  piVar1 = (int *)FUN_41929d4e(iVar2,&local_14,0);
  iVar3 = *piVar1;
  FUN_41929a78(iVar2);
  if (*(int *)(param_1 + 0x1b8) != iVar3) {
    FUN_41929bf2(param_1 + 0x1bc,iVar3 + 0xc);
    FUN_41929ad8(iVar2,iVar3);
  }
  return;
}
