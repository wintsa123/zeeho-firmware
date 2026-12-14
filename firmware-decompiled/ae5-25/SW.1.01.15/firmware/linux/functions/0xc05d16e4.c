// 功能：读取设备描述符 bMaxPacketSize0：按 0x%02x 输出 gadget 偏移 0x280 的端点 0 包长，返回 5 字节。
// 名称：gadget_dev_desc_bMaxPacketSize0_show
// 地址：0xc05d16e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d16ec) */

undefined4 gadget_dev_desc_bMaxPacketSize0_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%02x\n",(uint)*(byte *)(param_1 + 0x280));
  return 5;
}
