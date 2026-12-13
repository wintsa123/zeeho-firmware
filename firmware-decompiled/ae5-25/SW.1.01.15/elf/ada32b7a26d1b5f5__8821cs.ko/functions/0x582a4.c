// 功能：功能未能确认；可见对 rtw_xmit_classifier 的调用。
// 名称：rtw_xmitframe_enqueue
// 地址：0x582a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_xmitframe_enqueue(void)

{
  int iVar1;

  iVar1 = rtw_xmit_classifier();
  return iVar1 != 0;
}
