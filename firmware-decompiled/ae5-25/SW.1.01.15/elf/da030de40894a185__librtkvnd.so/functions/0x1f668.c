// 功能：功能未能确认；可见对 ListGetTop、ListDeleteNode 的调用。
// 名称：FUN_0001f668
// 地址：0x1f668
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001f668(int param_1)

{
  void *__ptr;
  undefined2 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0xb);
  }
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  __ptr = (void *)ListGetTop(0x49834);
  if (__ptr == (void *)0x0) {
    DAT_000492f8 = 0;
  }
  else {
    ListDeleteNode();
  }
  bw_debug(stdout,"%s, @cmdtofw last Opcode:%04x","rtk_cmd_complete_cback",uVar1);
  if (rtk_prof._24_4_ != 0) {
    (*(code *)rtk_prof._24_4_)(param_1);
    rtk_prof._24_4_ = 0;
  }
  if (param_1 != 0) {
    (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  }
  if ((__ptr != (void *)0x0) && (rtk_prof[0xd1] != '\0')) {
    bw_debug(stdout,"%s, @cmdtofw transmit_command Opcode:%x","rtk_cmd_complete_cback",
             *(undefined2 *)((int)__ptr + 0xc));
    rtk_prof._24_4_ = *(undefined4 *)((int)__ptr + 0x10);
    (**(code **)(bt_vendor_cbacks + 0x1c))
              (*(undefined2 *)((int)__ptr + 0xc),*(undefined4 *)((int)__ptr + 8),0x1f669);
  }
  free(__ptr);
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  return;
}
