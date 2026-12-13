// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：nlmsg_convert
// 地址：0x1b9a8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_convert(size_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0001b6ec(*param_1 + 3 & 0xfffffffc);
  if (iVar1 != 0) {
    memcpy(*(void **)(iVar1 + 0x2c),param_1,*param_1);
  }
  return iVar1;
}
