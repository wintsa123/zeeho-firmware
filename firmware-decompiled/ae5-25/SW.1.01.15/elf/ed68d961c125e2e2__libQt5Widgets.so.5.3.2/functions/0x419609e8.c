// 功能：功能未能确认；可见调用方 QGraphicsItem::childItems。
// 名称：FUN_419609e8
// 地址：0x419609e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419609e8(int *param_1,int *param_2)

{
  FUN_419609da(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
