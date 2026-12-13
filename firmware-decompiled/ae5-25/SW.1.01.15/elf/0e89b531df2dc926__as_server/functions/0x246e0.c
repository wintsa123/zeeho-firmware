// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_000246e0
// 地址：0x246e0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000246e0(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00024564_1_000575f0;
  param_1[1] = &PTR_LAB_000246dc_1_00057608;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp",
                 "ServerMicSetting",0x14,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
