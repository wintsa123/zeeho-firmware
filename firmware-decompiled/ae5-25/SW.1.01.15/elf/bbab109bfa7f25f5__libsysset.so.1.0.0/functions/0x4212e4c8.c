// 功能：功能未能确认；可见对 qRegisterResourceData 的调用。
// 名称：qInitResources_sysset
// 地址：0x4212e4c8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_sysset() */

undefined4 qInitResources_sysset(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
