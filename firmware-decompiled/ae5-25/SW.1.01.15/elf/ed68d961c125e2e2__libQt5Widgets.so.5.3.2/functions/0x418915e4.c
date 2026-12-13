// 功能：功能未能确认。
// 名称：modalState
// 地址：0x418915e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::modalState() */

bool QApplicationPrivate::modalState(void)

{
  return *(int *)(*(int *)(self + 0x60) + 0xc) != *(int *)(*(int *)(self + 0x60) + 8);
}
