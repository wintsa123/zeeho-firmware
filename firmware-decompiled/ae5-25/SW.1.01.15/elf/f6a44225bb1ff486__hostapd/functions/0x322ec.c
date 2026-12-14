// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、free，使用字符串 "ELOOP: remaining socket: sock=%d eloop_data=%…"，包含循环遍历。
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
