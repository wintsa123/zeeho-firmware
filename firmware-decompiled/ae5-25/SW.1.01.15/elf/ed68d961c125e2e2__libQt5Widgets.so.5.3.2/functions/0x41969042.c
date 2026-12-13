// 功能：功能未能确认；可见调用方 QGraphicsItem::setFlags。
// 名称：FUN_41969042
// 地址：0x41969042
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969042(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_2;
  FUN_419717b6(param_1 + 0x98,&local_c,param_3,param_4,param_1);
  FUN_41966ae4(param_1,local_c,0);
  return;
}
