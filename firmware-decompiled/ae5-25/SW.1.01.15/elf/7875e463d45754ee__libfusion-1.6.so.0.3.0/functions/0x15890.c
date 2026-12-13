// 功能：功能未能确认；可见对 _fusion_event_dispatcher_process_reactor_free、pthread_mutex_destroy 的调用。
// 名称：fusion_reactor_free
// 地址：0x15890
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = _fusion_event_dispatcher_process_reactor_free
                    (*(undefined4 *)(param_1 + 0x44),param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x20) = 0;
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x24));
    direct_free(param_1);
  }
  return 0;
}
