// 功能：实现 vendor_data_write_partition：设置、写入或发送数据；调用 rwflow_find_first_good_block、rwflow_find_next_writable_page、__android_log_print、rwflow_erase_block、lseek64，使用字符串 "VENDORDATA"，并访问全局量 LAB_000127b0，根据条件分支处理。
// 名称：vendor_data_write_partition
// 地址：0x126d4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_write_partition(void *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  __off64_t _Var7;
  int local_3c;

  if (((param_3 < 2) && (param_1 != (void *)0x0)) && (param_2 != 0)) {
    if (param_3 == 0) {
      iVar5 = 0x140;
    }
    else {
      iVar5 = 0x13c;
    }
    puVar6 = *(undefined4 **)((int)&__DT_PLTGOT + iVar5);
    while (iVar5 = rwflow_find_first_good_block(puVar6), -1 < iVar5) {
      uVar1 = rwflow_find_next_writable_page(puVar6,iVar5,0x800);
      local_3c = 5;
      do {
        if (uVar1 == 0xffffffff) {
          __android_log_print(3,"VENDORDATA","%s [%s %d] find empty page failed, need erase",
                              "vendordata.c","vendor_data_write_partition",0x3a0);
          iVar2 = rwflow_erase_block(puVar6,iVar5);
          if (-1 < iVar2) {
            uVar1 = iVar5 * puVar6[3];
            goto LAB_000127b0;
          }
        }
        else {
LAB_000127b0:
          _Var7 = lseek64(puVar6[1],(ulonglong)uVar1,0);
          if (_Var7 < 0) {
            piVar3 = __errno_location();
            __android_log_print(6,"VENDORDATA","%s [%s %d]  Error: lseek failed errno = %d",
                                "vendordata.c","vendor_data_write_partition",0x3aa,*piVar3);
          }
          else {
            __n = rwflow_align2page(gVDInfo._24_4_,param_2);
            sVar4 = write(puVar6[1],param_1,__n);
            if (((int)sVar4 < 0) || (__n != sVar4)) {
              piVar3 = __errno_location();
              __android_log_print(6,"VENDORDATA",
                                  "%s [%s %d] Error: write error ret = %d, write_size = %d errno = %d"
                                  ,"vendordata.c","vendor_data_write_partition",0x3b1,sVar4,__n,
                                  *piVar3);
            }
            else {
              iVar2 = vendor_data_read_and_compare(puVar6);
              if (iVar2 == 0) {
                __android_log_print(3,"VENDORDATA",
                                    "%s [%s %d] write result: %s block=%d offset=0x%x",
                                    "vendordata.c","vendor_data_write_partition",0x3b6,*puVar6,iVar5
                                    ,uVar1);
                return 0;
              }
              __android_log_print(5,"VENDORDATA",
                                  "%s [%s %d] Warning: compare the data from %d partition failed, bad block? "
                                  ,"vendordata.c","vendor_data_write_partition",0x3b9,*puVar6);
            }
            uVar1 = 0xffffffff;
          }
        }
        local_3c = local_3c + -1;
      } while (local_3c != 0);
      iVar2 = rwflow_count_good_block(puVar6);
      if (iVar2 < 2) {
        __android_log_print(3,"VENDORDATA","%s [%s %d] last good block, not tag bad at %s no.%d",
                            "vendordata.c","vendor_data_write_partition",0x3c3,*puVar6,iVar5);
        return 0xffffffff;
      }
      rwflow_tag_bad_block(puVar6,iVar5);
    }
    __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: there is no good block at %s",
                        "vendordata.c","vendor_data_write_partition",0x397,*puVar6);
  }
  else {
    __android_log_print(6,"VENDORDATA",
                        "%s [%s:%d] Error: wrong input parameter ptr = 0x%x, size = %d dev = %d",
                        "vendordata.c","vendor_data_write_partition",0x38e,param_1,param_2,param_3);
  }
  return 0xffffffff;
}
