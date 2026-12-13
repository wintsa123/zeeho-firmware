// 功能：SpMainAudio：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x2428c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::getOutTotalSize() */

undefined4 __thiscall SpMainAudio::getOutTotalSize(SpMainAudio *this)

{
  return *(undefined4 *)(this + 4);
}
