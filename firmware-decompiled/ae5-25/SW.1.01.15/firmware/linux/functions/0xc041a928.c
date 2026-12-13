// 功能：功能未能确认；可见对 mmioset 的调用。
// 名称：Init_Sppsu_List
// 地址：0xc041a928
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 Init_Sppsu_List(void)

{
  mmioset(&DAT_c0836410,0xff,0x118);
  return 0;
}
