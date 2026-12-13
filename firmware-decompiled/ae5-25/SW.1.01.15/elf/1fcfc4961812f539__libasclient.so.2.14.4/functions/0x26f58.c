// 功能：通过表中偏移 0x98 处的函数指针转发调用。
// 名称：getInputMuxPin
// 地址：0x26f58
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSourceSetting::getInputMuxPin(audio::audio_input_mux_id_e, audio::audio_input_select_pin_e*)
    */

void AudioSourceSetting::getInputMuxPin(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00026f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))();
  return;
}
