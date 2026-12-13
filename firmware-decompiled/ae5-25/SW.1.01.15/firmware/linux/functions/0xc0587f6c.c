// 功能：功能未能确认；可见对 get_cpu_device、sysfs_create_group 的调用。
// 名称：topology_sysfs_init
// 地址：0xc0587f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void topology_sysfs_init(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = get_cpu_device(0);
  sysfs_create_group(iVar1 + 8,&DAT_c08218d0,extraout_r2,in_r3);
  return;
}
