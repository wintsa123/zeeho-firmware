// 功能：实现 vendor_data_read：查询、读取或获取所需数据；调用 rwflow_find_first_good_block、__android_log_print、rwflow_find_last_update_page、vendor_data_read_partition、vendor_data_check，使用字符串 "VENDORDATA"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_read
// 地址：0x12a78
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int vendor_data_read(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (((param_3 < 2) && (param_1 != 0)) && (param_2 != 0)) {
    if (param_3 == 0) {
      iVar1 = 0x140;
    }
    else {
      iVar1 = 0x13c;
    }
    puVar2 = *(undefined4 **)((int)&__DT_PLTGOT + iVar1);
    iVar1 = rwflow_find_first_good_block(puVar2);
    if (iVar1 < 0) {
      __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: there is no good block %s",
                          "vendordata.c","vendor_data_read",0x3da,*puVar2);
    }
    else {
      *(int *)(gVDWLInfo + param_3 * 8) = iVar1;
      iVar1 = rwflow_find_last_update_page(puVar2,iVar1,0x800);
      if (iVar1 == -1) {
        __android_log_print(6,"VENDORDATA","%s [%s:%d] can not find data exist %s","vendordata.c",
                            "vendor_data_read",0x3e0,*puVar2);
        return -1;
      }
      *(int *)(gVDWLInfo + param_3 * 8 + 4) = iVar1 - puVar2[3] * *(int *)(gVDWLInfo + param_3 * 8);
      iVar1 = vendor_data_read_partition(param_1,param_2,puVar2[1],iVar1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = vendor_data_check(param_1);
      if (iVar1 != 0) {
        vendor_data_msync(param_1);
        return 0;
      }
      __android_log_print(6,"VENDORDATA","%s [%s %d] check ram_ptr tag failed","vendordata.c",
                          "vendor_data_read",0x3ec);
    }
  }
  else {
    __android_log_print(6,"VENDORDATA",
                        "%s [%s:%d] Error: wrong input parameter ptr = 0x%x, size = %d dev = %d",
                        "vendordata.c","vendor_data_read",0x3d3,param_1,param_2,param_3);
  }
  return -1;
}
