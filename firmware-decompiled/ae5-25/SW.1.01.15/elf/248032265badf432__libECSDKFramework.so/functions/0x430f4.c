// 功能：ECCallback：处理 StopCarMicRecord 事件。
// 名称：onStopCarMicRecord
// 地址：0x430f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onStopCarMicRecord() */

void ECSDKFrameWork::ECCallback::onStopCarMicRecord(void)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x00043102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x44))();
  return;
}
