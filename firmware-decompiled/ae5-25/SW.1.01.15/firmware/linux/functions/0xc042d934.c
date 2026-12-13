// 功能：功能未能确认；可见对 mutex_lock、warn_slowpath_null 的调用。
// 名称：freeze_workqueues_begin
// 地址：0xc042d934
// 组件：Linux
// 反编译器：Ghidra 12.2

void freeze_workqueues_begin(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c0808aa8);
  if ((DAT_c083839c != '\0') && (DAT_c0834704 == '\0')) {
    DAT_c0834704 = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x12c4);
  }
  DAT_c083839c = 1;
  for (puVar2 = DAT_c0808b18; (undefined4 **)puVar2 != &DAT_c0808b18; puVar2 = (undefined4 *)*puVar2
      ) {
    mutex_lock(puVar2 + 2);
    for (puVar1 = (undefined4 *)puVar2[-2]; puVar2 + -2 != puVar1; puVar1 = (undefined4 *)*puVar1) {
      pwq_adjust_max_active(puVar1 + -0x18);
    }
    mutex_unlock(puVar2 + 2);
  }
  mutex_unlock(&DAT_c0808aa8);
  return;
}
