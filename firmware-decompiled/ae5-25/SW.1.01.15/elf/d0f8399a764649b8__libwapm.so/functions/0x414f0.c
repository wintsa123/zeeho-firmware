// 功能：功能未能确认；可见对 Trace::Add 的调用。
// 名称：DetectNumberOfCores
// 地址：0x414f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuInfo::DetectNumberOfCores() */

int webrtc::CpuInfo::DetectNumberOfCores(void)

{
  if (_numberOfCores == 0) {
    Trace::Add((Trace *)0x2,3,0xffffffff,"No function to get number of cores");
    _numberOfCores = 1;
  }
  return _numberOfCores;
}
