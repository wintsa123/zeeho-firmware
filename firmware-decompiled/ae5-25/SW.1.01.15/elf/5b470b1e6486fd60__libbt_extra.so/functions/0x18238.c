// 功能：功能未能确认；可见对 BT_GL_MutexCreate、zeros 的调用。
// 名称：PlcInit
// 地址：0x18238
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void PlcInit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = BT_GL_MutexCreate("HfuPlc_Mutex",&HfuPlc_MutexId,param_3,&HfuPlc_MutexId,param_1,
                            &HfuPlc_MutexId,param_3);
  if (iVar1 == 0) {
    FUN_00018124();
    erasecnt = 0;
    pitchbufend = lastq;
    zeros(history,0x186);
    FUN_00018164();
    return;
  }
  uVar2 = logsystem_get_level();
  if (uVar2 < 3) {
    return;
  }
  printf("[Bt_Stack][btaud_cplc]HFU_PLC_MUTEX Create Fail !! ret=%d\n",iVar1);
  return;
}
