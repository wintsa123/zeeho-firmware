// 功能：实现 configMixer：处理相关业务逻辑；调用 SpSnd::configMixer，读写参数对象字段，返回处理结果。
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
