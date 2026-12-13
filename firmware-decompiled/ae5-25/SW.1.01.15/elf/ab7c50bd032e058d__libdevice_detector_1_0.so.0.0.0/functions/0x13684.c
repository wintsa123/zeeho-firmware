// 功能：通过过程链接表转发对 prctl 的调用。
// 名称：prctl
// 地址：0x13684
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;

  iVar1 = prctl(__option);
  return iVar1;
}
