// 功能：SpMainAudio：读取 ShareBuffer。
// 名称：getShareBuffer
// 地址：0x24298
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::getShareBuffer(int) */

undefined4 SpMainAudio::getShareBuffer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}
