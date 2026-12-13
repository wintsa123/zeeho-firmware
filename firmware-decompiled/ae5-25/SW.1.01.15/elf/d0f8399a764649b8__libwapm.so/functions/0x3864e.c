// 功能：功能未能确认；可见函数指针操作。
// 名称：Destroy
// 地址：0x3864e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessing::Destroy(webrtc::AudioProcessing*) */

void webrtc::AudioProcessing::Destroy(AudioProcessing *param_1)

{
  if (param_1 == (AudioProcessing *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00038654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
