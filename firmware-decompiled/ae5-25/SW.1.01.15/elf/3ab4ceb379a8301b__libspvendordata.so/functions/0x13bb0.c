// 功能：实现 sp_vendor_data_read_int：查询、读取或获取所需数据；调用 __android_log_print、pointer、vendor_data_get_lock、vendor_data_extract_raw、malloc，使用字符串 "VENDORDATA"，并访问全局量 LAB_00013c9a，根据条件分支处理。
// 名称：sp_vendor_data_read_int
// 地址：0x13bb0
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 sp_vendor_data_read_int(uint param_1,uint param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  void *__src;
  char *__nptr;
  undefined1 auStack_24 [4];

  if (((param_3 == (int *)0x0) || (0x800 < param_1)) || (0x800 < param_2)) {
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: value is NULL pointer (%d)","vendordata.c"
                        ,"sp_vendor_data_read_int",0x49b,param_1);
  }
  else {
    iVar2 = vendor_data_get_lock(auStack_24);
    if (iVar2 == 0) {
      __src = (void *)vendor_data_extract_raw(param_1,param_2);
      if (__src != (void *)0x0) {
        __nptr = malloc(param_2 + 1);
        if (__nptr != (char *)0x0) {
          memset(__nptr,0,param_2 + 1);
          memcpy(__nptr,__src,param_2);
          cVar1 = *__nptr;
          if (cVar1 == '-') {
            __nptr = __nptr + 1;
          }
          if ((*__nptr == '0') && (__nptr[1] == 'x')) {
            __nptr = __nptr + 2;
            iVar2 = 0x10;
          }
          else {
            iVar2 = 10;
          }
          if ((*__nptr == '0') && (__nptr[1] == 'o')) {
            __nptr = __nptr + 2;
            iVar2 = 8;
          }
          if ((*__nptr == '0') && (__nptr[1] == 'b')) {
            __nptr = __nptr + 2;
            iVar2 = 2;
          }
          iVar2 = strtol(__nptr,(char **)0x0,iVar2);
          if (cVar1 != '-') {
LAB_00013c9a:
            *param_3 = iVar2;
            free(__nptr);
            vendor_data_release_lock(auStack_24);
            return 0;
          }
          if (-1 < iVar2) {
            iVar2 = -iVar2;
            goto LAB_00013c9a;
          }
          *param_3 = -1;
        }
      }
      vendor_data_release_lock(auStack_24);
    }
    else {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: can not get file lock!!! ",
                          "vendordata.c","sp_vendor_data_read_int",0x4a3);
    }
  }
  return 0xffffffff;
}
