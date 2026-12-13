// 功能：SpRiscSound：读取 OutFreeSize。
// 名称：getOutFreeSize
// 地址：0x261cc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::getOutFreeSize() */

undefined4 __thiscall SpRiscSound::getOutFreeSize(SpRiscSound *this)

{
  AUDIF_SoundEffectCmd(10,(void *)0x0,this + 0xc);
  return *(undefined4 *)(this + 0xc);
}
