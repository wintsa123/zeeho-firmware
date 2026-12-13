// 功能：功能未能确认；可见将 param_1 写入 this 偏移 0x18 处的操作。
// 名称：configMixer
// 地址：0x26718
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::configMixer(unsigned int, unsigned int) */

undefined4 __thiscall SpSnd::configMixer(SpSnd *this,uint param_1,uint param_2)

{
  *(uint *)(this + 0x18) = param_1;
  *(uint *)(this + 0x1c) = param_2;
  return 0;
}
