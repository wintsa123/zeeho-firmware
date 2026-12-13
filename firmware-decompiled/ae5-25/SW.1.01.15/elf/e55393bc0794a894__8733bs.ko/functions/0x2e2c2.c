// 功能：功能未能确认；可见对 ATOMIC_READ、del_timer 的调用。
// 名称：free_mlme_ext_priv
// 地址：0x2e2c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void free_mlme_ext_priv(int *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
    return;
  }
  iVar1 = ATOMIC_READ(*(int *)(*param_1 + 0x14) + 8);
  if (iVar1 == 1) {
    del_timer(param_1 + 0x207);
    del_timer(param_1 + 0x20f);
    del_timer(param_1 + 0x225);
  }
  return;
}
