// 功能：功能未能确认；可见对 vendor_data_check、__android_log_print 的调用。
// 名称：vendor_data_check_content
// 地址：0x138e4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int vendor_data_check_content(void)

{
  int iVar1;

  if (gVDPart != 0) {
    iVar1 = vendor_data_check();
    if (iVar1 != 0) {
      return 0;
    }
    __android_log_print(6,"VENDORDATA","%s [%s %d] check gVDPart tag failed, release","vendordata.c"
                        ,"vendor_data_check_content",0x6ae);
    sp_vendor_data_release();
  }
  iVar1 = sp_vendor_data_init();
  return -(uint)(iVar1 == 0);
}
