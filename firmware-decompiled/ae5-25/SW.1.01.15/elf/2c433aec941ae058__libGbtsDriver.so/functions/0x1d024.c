// 功能：判断是否为 has_mmc_cid。
// 名称：is_has_mmc_cid
// 地址：0x1d024
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 is_has_mmc_cid(void)

{
  int iVar1;

  iVar1 = access("/sys/block/mmcblk0/device/cid",0);
  if (iVar1 == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 1;
    }
    fprintf(stderr,"[GOC-E] get find addr file%s","\n");
    return 1;
  }
  iVar1 = access("/sys/block/mmcblk1/device/cid",0);
  if (iVar1 == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 1;
    }
    fprintf(stderr,"[GOC-E] find addr file 1%s","\n");
    return 1;
  }
  iVar1 = access("/sys/block/mmcblk2/device/cid",0);
  if (iVar1 == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 1;
    }
    fprintf(stderr,"[GOC-E] find addr file 2%s","\n");
    return 1;
  }
  iVar1 = access("/sys/block/mmcblk3/device/cid",0);
  if (iVar1 != 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] not found cur id%s","\n");
    return 0;
  }
  iVar1 = driver_get_log_level();
  if (iVar1 < 1) {
    return 1;
  }
  fprintf(stderr,"[GOC-E] find addr file 3%s","\n");
  return 1;
}
