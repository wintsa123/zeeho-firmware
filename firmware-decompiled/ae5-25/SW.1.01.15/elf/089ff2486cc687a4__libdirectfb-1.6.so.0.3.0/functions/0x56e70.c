// 功能：功能未能确认；可见对 direct_realloc、direct_messages_warn 的调用。
// 名称：dfb_state_set_index_translation
// 地址：0x56e70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_state_set_index_translation(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0x98) != param_3) {
    iVar1 = direct_realloc(*(undefined4 *)(param_1 + 0x94),param_3 << 2);
    if (param_3 != 0 && iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      direct_messages_warn("dfb_state_set_index_translation","state.c",0x1da,"out of memory");
      return 0x192fa3b2;
    }
    *(int *)(param_1 + 0x94) = iVar1;
    *(int *)(param_1 + 0x98) = param_3;
  }
  if (param_3 != 0) {
    (*direct_memcpy)(*(undefined4 *)(param_1 + 0x94),param_2,param_3 << 2);
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x1000;
  pthread_mutex_unlock(__mutex);
  return 0;
}
