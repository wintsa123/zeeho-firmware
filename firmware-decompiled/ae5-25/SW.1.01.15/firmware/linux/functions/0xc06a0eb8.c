// 功能：功能未能确认；可见对 __ipv6_get_lladdr、__local_bh_enable_ip 的调用。
// 名称：ipv6_get_lladdr
// 地址：0xc06a0eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_get_lladdr(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  if (*(int *)(param_1 + 0x1c4) == 0) {
    uVar1 = 0xffffff9d;
  }
  else {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    uVar1 = __ipv6_get_lladdr();
    __local_bh_enable_ip(0xc06a0ec0,0x200);
  }
  return uVar1;
}
