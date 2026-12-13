// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：gadget_config_desc_bmAttributes_show
// 地址：0xc05d1600
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1608) */

undefined4 gadget_config_desc_bmAttributes_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%02x\n",(uint)*(byte *)(param_1 + 0xbe));
  return 5;
}
