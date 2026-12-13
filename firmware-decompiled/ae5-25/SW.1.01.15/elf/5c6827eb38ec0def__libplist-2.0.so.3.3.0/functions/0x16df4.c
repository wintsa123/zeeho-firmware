// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：plist_is_binary
// 地址：0x16df4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

bool plist_is_binary(void *param_1,uint param_2)

{
  int iVar1;

  if (param_2 < 8) {
    return false;
  }
  iVar1 = memcmp(param_1,"bplist00",8);
  return iVar1 == 0;
}
