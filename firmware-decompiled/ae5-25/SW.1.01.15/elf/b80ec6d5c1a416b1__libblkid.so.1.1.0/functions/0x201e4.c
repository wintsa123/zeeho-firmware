// 功能：功能未能确认；可见返回表达式 param_1 + 0x18。
// 名称：blkid_parttable_get_id
// 地址：0x201e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_parttable_get_id(int param_1)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0;
  }
  return param_1 + 0x18;
}
