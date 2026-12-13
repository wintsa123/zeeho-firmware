// 功能：功能未能确认；可见对 __android_log_print、vendor_data_get_lock 的调用。
// 名称：sp_vendor_data_read_bool
// 地址：0x13aa0
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 sp_vendor_data_read_bool(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined1 auStack_1c [8];

  if (param_2 == (undefined1 *)0x0) {
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: value is NULL pointer (%d)","vendordata.c"
                        ,"sp_vendor_data_read_bool",0x463,param_1);
  }
  else {
    iVar1 = vendor_data_get_lock(auStack_1c);
    if (iVar1 == 0) {
      pbVar2 = (byte *)vendor_data_extract_raw(param_1,1);
      if (pbVar2 == (byte *)0x0) {
        __android_log_print(5,"VENDORDATA",
                            "%s [%s %d] Warning: read position failed, no initial value? (%d)",
                            "vendordata.c","sp_vendor_data_read_bool",0x471,param_1);
      }
      else {
        if ((*pbVar2 & 0xdf) == 0x59) {
          *param_2 = 1;
LAB_00013b3c:
          vendor_data_release_lock(auStack_1c);
          return 0;
        }
        if ((*pbVar2 & 0xdf) == 0x4e) {
          *param_2 = 0;
          goto LAB_00013b3c;
        }
        __android_log_print(6,"VENDORDATA","%s [%s %d] Error: the data is not y/n Y/N ",
                            "vendordata.c","sp_vendor_data_read_bool",0x480);
      }
      vendor_data_release_lock(auStack_1c);
    }
    else {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: can not get file lock!!! ",
                          "vendordata.c","sp_vendor_data_read_bool",0x46b);
    }
  }
  return 0xffffffff;
}
