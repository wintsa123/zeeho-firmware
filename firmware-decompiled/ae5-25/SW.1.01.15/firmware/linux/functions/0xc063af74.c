// 功能：sysfs 读取设备名字分配类型 name_assign_type：字段为 0 或注册状态不小于 2 时返回 -EINVAL，否则以 %d 输出该枚举值。
// 名称：name_assign_type_show
// 地址：0xc063af74
// 组件：Linux
// 反编译器：Ghidra 12.2

int name_assign_type_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(char *)(param_1 + -0x142) == '\0') {
    return -0x16;
  }
  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + -0x142));
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
