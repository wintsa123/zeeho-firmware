// 功能：功能未能确认；可见对 coprocessor_movefromRt、webrtc::Trace::Add 的调用。
// 名称：FUN_000414e8
// 地址：0x414e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_000414e8(void)

{
  undefined4 in_cr5;
  undefined4 in_cr15;

  coprocessor_movefromRt(0xf,3,7,in_cr5,in_cr15);
  if (webrtc::CpuInfo::_numberOfCores == 0) {
    webrtc::Trace::Add((Trace *)0x2,3,0xffffffff,"No function to get number of cores");
    webrtc::CpuInfo::_numberOfCores = 1;
  }
  return webrtc::CpuInfo::_numberOfCores;
}
