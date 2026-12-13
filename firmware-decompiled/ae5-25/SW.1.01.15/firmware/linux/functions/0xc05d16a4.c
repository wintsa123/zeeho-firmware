// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：gadget_dev_desc_idProduct_show
// 地址：0xc05d16a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d16ac) */

undefined4 gadget_dev_desc_idProduct_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x283));
  return 7;
}
