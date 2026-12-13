// 功能：将调用转交给 sprintf。
// 名称：gadget_config_desc_MaxPower_show
// 地址：0xc05d1620
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d162c) */

void gadget_config_desc_MaxPower_show(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",(uint)*(ushort *)(param_1 + 0xc0));
  return;
}
