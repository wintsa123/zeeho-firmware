// 功能：功能未能确认；函数体调用了 FUN_41e1adec。
// 名称：inet_addr
// 地址：0x41e1af14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

in_addr_t inet_addr(char *__cp)

{
  int iVar1;
  in_addr_t local_10;
  undefined1 auStack_c [8];

  iVar1 = FUN_41e1adec(__cp,&local_10,auStack_c);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return local_10;
}
