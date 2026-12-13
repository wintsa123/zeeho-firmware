// 功能：功能未能确认；可见对 qInitResources_dialogimages、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x41e94708
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 in_r3;

  qInitResources_dialogimages();
  __aeabi_atexit(0x41f07040,0x41eabc15,&DAT_41f06f68,in_r3);
  return;
}
