// 功能：CPU 离线回调：向该 CPU 排队解绑工作并 flush_work，等待池管理者处理完解绑，避免 work 滞留在离线 CPU。
// 名称：workqueue_offline_cpu
// 地址：0xc042d8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 workqueue_offline_cpu(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  undefined4 ***pppuStack_10;
  undefined4 uStack_c;

  uStack_c = 0xc042b0e9;
  uStack_18 = 0xffffffe0;
  pppuStack_14 = &pppuStack_14;
  pppuStack_10 = pppuStack_14;
  queue_work_on(param_1,DAT_c0800840,&uStack_18);
  mutex_lock(&DAT_c0808aa8);
  puVar1 = DAT_c0808b18;
  if ((undefined4 **)DAT_c0808b18 != &DAT_c0808b18) {
    do {
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0808b18);
  }
  mutex_unlock(&DAT_c0808aa8);
  flush_work(&uStack_18);
  return 0;
}
