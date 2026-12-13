// 功能：功能未能确认；可见对 qCleanupResources_sysset 的调用。
// 名称：FUN_4212e510
// 地址：0x4212e510
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4212e510(undefined4 param_1)

{
  qCleanupResources_sysset();
  return param_1;
}
