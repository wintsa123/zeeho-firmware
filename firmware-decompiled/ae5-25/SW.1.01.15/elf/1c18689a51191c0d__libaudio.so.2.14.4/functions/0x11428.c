// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioSetting::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：destroy
// 地址：0x11428
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::destroy(audio::SPAudioSetting::App*) */

void audio::SPAudioSetting::destroy(App *param_1)

{
  if (param_1 == (App *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00011430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc4))();
  return;
}
