// 功能：功能未能确认；可见对 warn_slowpath_fmt、sysfs_create_file_ns 的调用。
// 名称：device_create_file
// 地址：0xc0582d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_create_file(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_2 + 1);
  if (((uVar1 & 0x92) != 0) && (param_2[3] == 0)) {
    warn_slowpath_fmt("drivers/base/core.c",0x252,
                      "Attribute %s: write permission without \'store\'\n",*param_2);
    uVar1 = *(ushort *)(param_2 + 1);
  }
  if (((uVar1 & 0x124) != 0) && (param_2[2] == 0)) {
    warn_slowpath_fmt("drivers/base/core.c",0x255,"Attribute %s: read permission without \'show\'\n"
                      ,*param_2);
  }
  sysfs_create_file_ns(param_1 + 8,param_2,0,param_4);
  return;
}
