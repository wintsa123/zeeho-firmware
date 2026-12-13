// 功能：功能未能确认；可见对 qRegisterResourceData 的调用。
// 名称：qInitResources_res_qr
// 地址：0x41eabc20
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_res_qr() */

undefined4 qInitResources_res_qr(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
