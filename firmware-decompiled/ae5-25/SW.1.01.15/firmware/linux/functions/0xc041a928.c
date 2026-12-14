// 功能：用 0xff 填充 0x118 字节初始化 Sppsu 全局表，将所有槽位置为 -1 哨兵。
// 名称：Init_Sppsu_List
// 地址：0xc041a928
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 Init_Sppsu_List(void)

{
  mmioset(&DAT_c0836410,0xff,0x118);
  return 0;
}
