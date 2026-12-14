// 功能：实现 vendor_data_extract_raw：查询、读取或获取所需数据；调用 __android_log_print、sp_vendor_data_init，使用字符串 "VENDORDATA"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_extract_raw
// 地址：0x137cc
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int vendor_data_extract_raw(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: wrong param, pos = %d, len = %d",
                        "vendordata.c","vendor_data_extract_raw",0x441,param_1,0);
    iVar1 = 0;
  }
  else if (((param_1 < 0x801) && (param_2 < 0x801)) && (param_2 + param_1 < 0x801)) {
    iVar1 = sp_vendor_data_init();
    if (iVar1 == 0) {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: init failed","vendordata.c",
                          "vendor_data_extract_raw",1099);
      iVar1 = 0;
    }
    else {
      iVar1 = gVDPart + param_1;
      if (*(char *)(gVDPart + param_1) == '\0') {
        __android_log_print(5,"VENDORDATA","%s [%s %d] Warning: no data","vendordata.c",
                            "vendor_data_extract_raw",0x451);
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0;
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: extract overflow pos %d + len %d > %d",
                        "vendordata.c","vendor_data_extract_raw",0x446,param_1,param_2,0x800);
  }
  return iVar1;
}
