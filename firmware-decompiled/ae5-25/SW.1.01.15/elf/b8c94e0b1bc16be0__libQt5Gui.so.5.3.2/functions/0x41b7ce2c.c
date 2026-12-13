// 功能：功能未能确认；可见对 QTransform::type 的调用。
// 名称：FUN_41b7ce2c
// 地址：0x41b7ce2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ce2c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = QTransform::type((QTransform *)(param_2 + 0x6c));
  FUN_41b7df22(param_1 + 0x360,2);
  FUN_41b7df22(param_1 + 0x360,1,1 < iVar1);
  *(uint *)(param_1 + 0x364) = (uint)(0 < iVar1);
  return;
}
