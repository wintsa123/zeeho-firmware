// 功能：读取设备描述符 idVendor：按 0x%04x 输出 gadget 偏移 0x281 的厂商 ID，返回 7 字节。
// 名称：gadget_dev_desc_idVendor_show
// 地址：0xc05d16c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d16cc) */

undefined4 gadget_dev_desc_idVendor_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x281));
  return 7;
}
