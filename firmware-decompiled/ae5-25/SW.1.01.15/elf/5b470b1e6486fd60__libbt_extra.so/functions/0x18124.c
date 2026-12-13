// 功能：功能未能确认；可见对 BT_GL_MutexLock、logsystem_get_level 的调用。
// 名称：FUN_00018124
// 地址：0x18124
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void FUN_00018124(void)

{
  uint uVar1;

  if (HfuPlc_MutexId != 0) {
    BT_GL_MutexLock();
    return;
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return;
  }
  printf("[Bt_Stack][btaud_cplc]in %s, why HfuPlc_MutexId == 0. Can check HFU init!!\n",
         "_hfp_plc_MutexLock");
  return;
}
