// 功能：VideoIn：启用 UILayer。
// 名称：enableUILayer
// 地址：0x1bf44
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::enableUILayer() */

undefined4 videoin::VideoIn::enableUILayer(void)

{
  __android_log_print(6,"VideoInImpl","[%s:%d] Unsupport!\n","enableUILayer",0x33f);
  return 0xfffffffd;
}
