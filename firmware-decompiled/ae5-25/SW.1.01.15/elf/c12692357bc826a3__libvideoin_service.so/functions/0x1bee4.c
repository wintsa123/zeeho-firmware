// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：releaseRALHandle
// 地址：0x1bee4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::releaseRALHandle(videoin::SP_RALHandle_t*) */

undefined4 videoin::VideoIn::releaseRALHandle(SP_RALHandle_t *param_1)

{
  __android_log_print(6,"VideoInImpl","[%s:%d] Unsupport!\n","releaseRALHandle",0x30b);
  return 0xfffffffd;
}
