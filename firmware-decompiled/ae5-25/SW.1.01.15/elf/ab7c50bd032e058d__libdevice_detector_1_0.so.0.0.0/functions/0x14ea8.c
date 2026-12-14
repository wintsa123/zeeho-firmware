// 功能：实现 MFiLogEnable：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_0002718c，根据条件分支处理。
// 名称：MFiLogEnable
// 地址：0x14ea8
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogEnable(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_0002718c)[param_1] = 1;
  }
  return;
}
