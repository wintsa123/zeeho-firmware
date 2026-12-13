// 功能：功能未能确认；可见对 __android_log_print、sp_vendor_data_release 的调用。
// 名称：sp_vendor_data_finalize
// 地址：0x12e94
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 sp_vendor_data_finalize(void)

{
  __android_log_print(3,"VENDORDATA","%s [%s %d] ","vendordata.c","sp_vendor_data_finalize",0x663);
  sp_vendor_data_release();
  gVDInfo._44_4_ = 1;
  return 0;
}
