// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00024e98
// 地址：0x24e98
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00024e98(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_LAB_00024748_1_00057660;
  param_1[1] = &PTR_LAB_00024e94_1_000576a0;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp",
                 "ServerMixerSetting",0x18,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
