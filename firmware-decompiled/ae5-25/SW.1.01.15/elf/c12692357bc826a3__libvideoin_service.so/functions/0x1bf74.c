// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：readyToControlUILayer
// 地址：0x1bf74
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::readyToControlUILayer() */

undefined4 videoin::VideoIn::readyToControlUILayer(void)

{
  __android_log_print(6,"VideoInImpl","[%s:%d] Unsupport!\n","readyToControlUILayer",0x357);
  return 0xfffffffd;
}
