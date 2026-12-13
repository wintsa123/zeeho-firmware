// 功能：功能未能确认；可见对 QVariant::toString 的调用。
// 名称：FUN_41b05b4c
// 地址：0x41b05b4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b05b4c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  undefined4 uStack_10;

  if (param_2 == 8) {
    local_14 = param_2;
    uStack_10 = param_3;
    QVariant::toString();
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = local_14;
    local_14 = iVar1;
    FUN_41ad6ade(&local_14);
  }
  return;
}
