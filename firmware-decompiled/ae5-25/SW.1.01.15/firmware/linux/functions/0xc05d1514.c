// 功能：将调用转交给 sprintf。
// 名称：os_desc_b_vendor_code_show
// 地址：0xc05d1514
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1520) */
/* WARNING: Removing unreachable block (ram,0xc05d152c) */

void os_desc_b_vendor_code_show(int param_1,char *param_2)

{
  sprintf(param_2,"%d",(uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x2b5));
  return;
}
