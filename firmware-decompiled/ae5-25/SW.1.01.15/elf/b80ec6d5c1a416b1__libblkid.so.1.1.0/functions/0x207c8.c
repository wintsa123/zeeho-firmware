// 功能：功能未能确认；可见返回表达式 param_1 + 0x14。
// 名称：blkid_partition_get_type_string
// 地址：0x207c8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_partition_get_type_string(int param_1)

{
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  return param_1 + 0x14;
}
