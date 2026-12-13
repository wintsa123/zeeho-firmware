// 功能：功能未能确认；可见对 mutex_lock、warn_slowpath_null 的调用。
// 名称：freeze_workqueues_busy
// 地址：0xc042d9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 freeze_workqueues_busy(void)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  mutex_lock(&DAT_c0808aa8);
  if ((DAT_c083839c == '\0') && (DAT_c0834705 == '\0')) {
    DAT_c0834705 = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x12e6,1,&DAT_c08346db,in_r3);
  }
  puVar1 = DAT_c0808b18;
  if ((undefined4 **)DAT_c0808b18 != &DAT_c0808b18) {
    do {
      if ((int)(puVar1[0x1e] << 0x1d) < 0) {
        for (puVar2 = (undefined4 *)puVar1[-2]; puVar1 + -2 != puVar2;
            puVar2 = (undefined4 *)*puVar2) {
          iVar3 = puVar2[-4];
          if (iVar3 < 0) {
            if (DAT_c0834706 != '\0') goto LAB_c042da50;
            DAT_c0834706 = '\x01';
            warn_slowpath_null("kernel/workqueue.c",0x12f1);
            iVar3 = puVar2[-4];
          }
          if (iVar3 != 0) {
LAB_c042da50:
            mutex_unlock(&DAT_c0808aa8);
            return 1;
          }
        }
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0808b18);
  }
  mutex_unlock(&DAT_c0808aa8);
  return 0;
}
