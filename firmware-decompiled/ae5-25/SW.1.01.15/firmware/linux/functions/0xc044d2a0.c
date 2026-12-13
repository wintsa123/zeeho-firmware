// 功能：读取 posix_clock。
// 名称：get_posix_clock
// 地址：0xc044d2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_posix_clock(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  down_read(iVar1 + 0x80);
  if (*(char *)(iVar1 + 0x8c) == '\0') {
    return iVar1;
  }
  up_read(iVar1 + 0x80);
  return 0;
}
