// 功能：功能未能确认；可见对 puts 的调用。
// 名称：demo_bootstrap_event_handler
// 地址：0x335fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_bootstrap_event_handler(void*, aiot_bootstrap_event_t const*, void*) */

void * OTAControl::demo_bootstrap_event_handler
                 (void *param_1,aiot_bootstrap_event_t *param_2,void *param_3)

{
  void *pvVar1;
  char *__s;

  if (*(int *)param_2 == 0) {
    __s = "AIOT_BOOTSTRAPEVT_INVALID_RESPONSE";
  }
  else {
    if (*(int *)param_2 != 1) {
      return param_1;
    }
    __s = "AIOT_BOOTSTRAPEVT_INVALID_CMD";
  }
  pvVar1 = (void *)puts(__s);
  return pvVar1;
}
