// 功能：读取 user_mtd_info。
// 名称：get_user_mtd_info
// 地址：0x10e60
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

int get_user_mtd_info(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int param4;

  __fd = open64(DAT_000230d0,2,param_3,&DAT_000230d0,param_1,param_2);
  if (__fd < 0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_PFC]%s [%s %d] Error: open KERNEL_MEM_PATH failed\n","bt_pfc.c",
             "get_user_mtd_info",0xa7);
    }
    param4 = -1;
  }
  else {
    param4 = ioctl(__fd,0x80204d01,mtd_info);
    if (param4 < 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        piVar2 = __errno_location();
        printf("[Bt_Stack][BT_PFC]%s [%s %d]  Error: MEMGETINFO failed ret = %d errno = %d\n",
               "bt_pfc.c","get_user_mtd_info",0xae,param4,*piVar2);
      }
    }
    else {
      iVar3 = FUN_000117b8(mtd_info._8_4_,mtd_info._12_4_);
      DAT_000230ac = iVar3 + -4;
    }
    close(__fd);
  }
  return param4;
}
