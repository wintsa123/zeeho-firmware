// 功能：实现 vendor_data_load：查询、读取或获取所需数据；调用 rwflow_align2page、malloc、__android_log_print、memset、vendor_data_read，使用字符串 "VENDORDATA"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_load
// 地址：0x12be4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
vendor_data_load(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  void *__s;
  int iVar1;

  __size = rwflow_align2page(gVDInfo._24_4_,0x800,0x11c,&__DT_PLTGOT,param_1,param_2,param_3,param_4
                            );
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: mtd = %d size = %d malloc failed",
                        "vendordata.c","vendor_data_load",0x5a1,param_1,gVDInfo._24_4_);
  }
  else {
    memset(__s,0,__size);
    iVar1 = vendor_data_read(__s,0x800,param_1);
    if (iVar1 == 0) {
      if (param_2 == (undefined4 *)0x0) {
        free(__s);
        return 0;
      }
      *param_2 = __s;
      return 0;
    }
    free(__s);
  }
  return 0xffffffff;
}
