// 功能：功能未能确认；可见调用方 QHeaderView::isSectionHidden。
// 名称：FUN_4192ed6e
// 地址：0x4192ed6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4192ed6e(int param_1,int param_2)

{
  return (*(byte *)(*(int *)(param_1 + 0x338) + param_2 * 8 +
                    *(int *)(*(int *)(param_1 + 0x338) + 0xc) + 2) & 0x1f) >> 4;
}
