// 功能：功能未能确认；可见对 __inet_hash、__local_bh_enable_ip 的调用。
// 名称：inet6_hash
// 地址：0xc06bf9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_hash(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  if (*(char *)(param_1 + 0x12) == '\a') {
    uVar1 = 0;
  }
  else {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    uVar1 = __inet_hash(param_1,0,0xc06bf8d5);
    __local_bh_enable_ip(0xc06bf9d0,0x200);
  }
  return uVar1;
}
