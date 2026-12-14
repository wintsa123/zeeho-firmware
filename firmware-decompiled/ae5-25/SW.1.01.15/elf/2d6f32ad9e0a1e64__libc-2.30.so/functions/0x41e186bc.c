// 功能：实现 if_nametoindex：处理相关业务逻辑；调用 strlen、coprocessor_movefromRt、strncpy、FUN_41e09438、ioctl，根据条件分支处理，返回处理结果。
// 名称：if_nametoindex
// 地址：0x41e186bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint if_nametoindex(char *__ifname)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_30 [16];
  uint local_20;

  sVar1 = strlen(__ifname);
  if (0xf < sVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x13;
    return 0;
  }
  strncpy(acStack_30,__ifname,0x10);
  iVar3 = FUN_41e09438();
  if (-1 < iVar3) {
    iVar2 = ioctl(iVar3,0x8933,acStack_30);
    if (-1 < iVar2) {
      __close_nocancel(iVar3);
      return local_20;
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)((undefined *)0x8 + iVar4);
    __close_nocancel(iVar3);
    if (iVar2 == 0x16) {
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x26;
      return 0;
    }
  }
  return 0;
}
