// 功能：功能未能确认；可见对 lock_sock_nested、warn_slowpath_null 的调用。
// 名称：inet_accept
// 地址：0xc067a690
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_accept(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 auStack_14 [2];

  auStack_14[0] = 0xffffffea;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0xc))
                    (*(int *)(param_1 + 0x14),param_3,auStack_14);
  if (iVar1 != 0) {
    lock_sock_nested(iVar1,0);
    if (-1 < (0x18a >> (uint)*(byte *)(iVar1 + 0x12)) << 0x1f) {
      warn_slowpath_null("net/ipv4/af_inet.c",0x2a5);
    }
    *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
    *(undefined4 *)(iVar1 + 0xb4) = param_2[3];
    param_2[5] = iVar1;
    *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
    *(undefined4 **)(iVar1 + 0x184) = param_2;
    __local_bh_enable_ip(0xc067a6be,0x200);
    *param_2 = 3;
    auStack_14[0] = 0;
    release_sock(iVar1);
  }
  return auStack_14[0];
}
