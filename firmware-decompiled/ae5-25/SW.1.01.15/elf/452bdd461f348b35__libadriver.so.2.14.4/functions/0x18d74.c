// 功能：构造 SpAdc 对象。
// 名称：SpAdc
// 地址：0x18d74
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::SpAdc(unsigned int) */

void __thiscall SpAdc::SpAdc(SpAdc *this,uint param_1)

{
  *(undefined ***)this = &PTR__SpAdc_000429b4;
  if (param_1 == 0) {
    *(undefined4 *)(this + 4) = 7;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    return;
  }
  *(undefined4 *)(this + 4) = 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
