// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：reset
// 地址：0x19afe
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::reset() */

void __thiscall QMagicsoundAudioInput::reset(QMagicsoundAudioInput *this)

{
                    /* WARNING: Could not recover jumptable at 0x00019b02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x38))();
  return;
}
