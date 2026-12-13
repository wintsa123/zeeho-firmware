// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// 名称：vendor_data_get_lock
// 地址：0x139cc
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
vendor_data_get_lock(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  iVar1 = open64("/tmp/sp_vendordata_lock",0x42,0x1a4,param_4,param_1,param_2,param_3,param_4);
  *param_1 = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: %s","vendordata.c","vendor_data_get_lock",
                        0x66f,pcVar3);
  }
  else {
    iVar1 = vendor_data_lock(iVar1,1);
    if (-1 < iVar1) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000271f0);
      return 0;
    }
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: lock write failed!","vendordata.c",
                        "vendor_data_get_lock",0x675);
    close(*param_1);
  }
  return 0xffffffff;
}
