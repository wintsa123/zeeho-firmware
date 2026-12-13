// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000322ec
// 地址：0x322ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000322ec(uint *param_1)

{
  void *__ptr;
  uint uVar1;

  uVar1 = 0;
  while ((__ptr = (void *)param_1[1], uVar1 < *param_1 && (__ptr != (void *)0x0))) {
    FUN_000337a0(3,"ELOOP: remaining socket: sock=%d eloop_data=%p user_data=%p handler=%p",
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 4),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 8),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 0xc));
    uVar1 = uVar1 + 1;
  }
  free(__ptr);
  return;
}
