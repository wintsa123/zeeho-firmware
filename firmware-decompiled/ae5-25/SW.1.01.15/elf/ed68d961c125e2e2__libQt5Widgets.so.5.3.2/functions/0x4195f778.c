// 功能：功能未能确认；可见调用方 QGraphicsLineItem::shape。
// 名称：FUN_4195f778
// 地址：0x4195f778
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195f778(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_4195f63c();
  if (iVar1 == 0) {
    return;
  }
  FUN_4195f63c(param_1 + 8,param_2 + 8,extraout_r2,param_4);
  return;
}
