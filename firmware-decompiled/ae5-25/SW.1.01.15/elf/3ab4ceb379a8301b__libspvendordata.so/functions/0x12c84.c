// 功能：实现 vendor_data_fast_load：查询、读取或获取所需数据；调用 rwflow_find_first_good_block、__android_log_print、malloc、memset、vendor_data_read_partition，使用字符串 "VENDORDATA"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_fast_load
// 地址：0x12c84
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_fast_load(uint param_1,void *param_2,uint param_3)

{
  void *__s;
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (((param_1 < 2) && (param_2 != (void *)0x0)) && (param_3 <= (uint)gVDInfo._20_4_)) {
    if (param_1 == 0) {
      iVar2 = 0x140;
    }
    else {
      iVar2 = 0x13c;
    }
    iVar3 = *(int *)((int)&__DT_PLTGOT + iVar2);
    iVar2 = rwflow_find_first_good_block(iVar3);
    if (iVar2 < 0) {
      __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: there is no good block %d",
                          "vendordata.c","vendor_data_fast_load",0x5d0,param_1);
      return 0xffffffff;
    }
    __s = malloc(0x800);
    if (__s != (void *)0x0) {
      memset(__s,0,0x800);
      iVar3 = vendor_data_read_partition
                        (__s,0x800,*(undefined4 *)(iVar3 + 4),
                         *(int *)(iVar3 + 0xc) * iVar2 + param_3);
      if ((iVar3 == 0) && (iVar3 = memcmp(__s,param_2,0x800), iVar3 == 0)) {
        *(int *)(gVDWLInfo + param_1 * 8) = iVar2;
        *(uint *)(gVDWLInfo + param_1 * 8 + 4) = param_3;
        free(__s);
        return 0;
      }
      free(__s);
      return 0xffffffff;
    }
    uVar4 = 0x5d6;
    pcVar1 = "%s [%s %d] Error: mtd = %d size = %d malloc failed";
    param_3 = gVDInfo._24_4_;
  }
  else {
    uVar4 = 0x5c9;
    pcVar1 = "%s [%s:%d] Error: input param error mtd = %d, offset = %d";
  }
  __android_log_print(6,"VENDORDATA",pcVar1,"vendordata.c","vendor_data_fast_load",uVar4,param_1,
                      param_3);
  return 0xffffffff;
}
