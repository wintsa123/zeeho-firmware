// 功能：构造 SpAdcWithRt 对象。
// 名称：SpAdcWithRt
// 地址：0x1a188
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::SpAdcWithRt() */

SpAdcWithRt * __thiscall SpAdcWithRt::SpAdcWithRt(SpAdcWithRt *this)

{
  *(undefined ***)this = &PTR__SpAdcWithRt_00042acc;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x14) = 3;
  *(undefined8 *)(this + 0x24) = 0;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcwithRt.cpp","SpAdcWithRt",0x35,
             "OPUS encode is support\n");
  return this;
}
