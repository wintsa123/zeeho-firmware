// 功能：功能未能确认。
// 名称：BTAudioMgr_isDeviceAudioOccupied
// 地址：0x17c0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_isDeviceAudioOccupied(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(bool *)param_2 = DAT_00048fa4 == 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
