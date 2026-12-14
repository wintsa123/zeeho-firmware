// 功能：实现 CsrH4Initialize：初始化、分配或创建对象并建立所需关联；调用 FUN_0002a374、CsrH4Event。
// 名称：CsrH4Initialize
// 地址：0x2a404
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrH4Initialize(void)

{
  FUN_0002a374();
  CsrH4Inst._8_4_ = 0;
  CsrH4Inst._12_4_ = 0;
  CsrH4Inst._70_2_ = 0;
  CsrH4Inst[0x10] = 0;
  CsrH4Inst[0x11] = 0;
  CsrH4Inst[0x44] = 0;
  CsrH4Inst[0] = 1;
  CsrH4Inst[0x49] = 0;
  CsrH4Inst._76_4_ = 0;
  CsrH4Inst._80_4_ = 0;
  CsrH4Inst[0x48] = 0;
  CsrH4Inst[0x56] = 2;
  CsrH4Inst._100_2_ = 0;
  CsrH4Inst._104_4_ = 0x145c27;
  CsrH4Inst._108_2_ = 0;
  CsrH4Inst._112_4_ = 0;
  CsrH4Inst[0x74] = 0;
  CsrH4Inst._118_2_ = 1;
  CsrH4Inst._120_2_ = 0;
  CsrH4Inst._124_4_ = 0;
  CsrH4Event();
  return;
}
