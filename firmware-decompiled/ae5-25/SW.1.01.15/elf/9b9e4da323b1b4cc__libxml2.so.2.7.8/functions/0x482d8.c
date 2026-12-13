// 功能：功能未能确认；可见对 xmlRegisterDefaultOutputCallbacks、xmlRegisterOutputCallbacks 的调用。
// 名称：xmlRegisterHTTPPostCallbacks
// 地址：0x482d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterHTTPPostCallbacks(void)

{
  if (DAT_000d6f14 == 0) {
    xmlRegisterDefaultOutputCallbacks();
  }
  xmlRegisterOutputCallbacks(0x4797d,&LAB_00048fe4_1,0x48c17,&LAB_000490f4_1);
  return;
}
