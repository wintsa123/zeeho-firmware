// 功能：功能未能确认；可见对 __local_bh_enable_ip、synchronize_sched 的调用。
// 名称：xfrm_state_unregister_afinfo
// 地址：0xc068dcbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_unregister_afinfo(uint *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  if (param_1 == (uint *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 < 0x2b) {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    puVar1 = *(uint **)(*param_1 * 4 + -0x3f7b1e98);
    uVar2 = 0;
    if (puVar1 != (uint *)0x0) {
      if (puVar1 == param_1) {
        uVar2 = 0;
        *(undefined4 *)(*param_1 * 4 + -0x3f7b1e98) = 0;
      }
      else {
        uVar2 = 0xffffffea;
      }
    }
    __local_bh_enable_ip(0xc068dcf6,0x200);
    synchronize_sched();
  }
  else {
    uVar2 = 0xffffff9f;
  }
  return uVar2;
}
