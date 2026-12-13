// 功能：通过过程链接表转发对 MCUCOMModule::sound_effect_notify 的调用。
// 名称：sound_effect_notify
// 地址：0x2f458
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void MCUCOMModule::sound_effect_notify(void)

{
  sound_effect_notify();
  return;
}
