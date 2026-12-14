// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ATOMIC_READ、printk、RTW_BUF_DUMP_SEL、rtw_reset_continual_io_error、error，使用字符串 "write"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00064b74
// 地址：0x64b74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_00064b74(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,char param_5,
            char param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte bVar5;
  uint local_30;

  iVar2 = ATOMIC_READ(*(int *)(*(int *)(param_1 + 0x104) + 0x14) + 4);
  if (iVar2 == 1) {
    if (1 < rtw_drv_log_level) {
      pcVar4 = "write";
      if (param_5 == '\0') {
        pcVar4 = "read";
      }
      printk("%s%sRTW: ERROR %s: bSurpriseRemoved, skip %s 0x%05x, %zu bytes\n",&_LC2,&_LC2,
             "sdio_io",pcVar4,param_2,param_4);
    }
  }
  else {
    if (param_6 == '\0') {
      local_30 = param_2;
    }
    else {
      local_30 = param_2 | 0x20000;
    }
    pcVar4 = "write";
    if (param_5 == '\0') {
      pcVar4 = "read";
    }
    bVar5 = 0;
    while( true ) {
      if (param_5 == '\0') {
        iVar2 = (*(code *)**(undefined4 **)(param_1 + 0xd18))(param_1,local_30,param_3,param_4,0);
      }
      else {
        iVar2 = (**(code **)(*(int *)(param_1 + 0xd18) + 4))(param_1,local_30,param_3,param_4,0);
      }
      if (iVar2 == 0) {
        if (bVar5 != 0) {
          if (3 < rtw_drv_log_level) {
            pcVar4 = "read";
            if (param_5 != '\0') {
              pcVar4 = "write";
            }
            uVar3 = ATOMIC_READ(param_1 + 0xb68);
            printk("%s%sRTW: %s: Retry %s OK! addr=0x%05x %zu bytes, retry=%u,%u\n",&_LC2,&_LC2,
                   "sdio_io",pcVar4,param_2,param_4,bVar5,uVar3);
          }
          RTW_BUF_DUMP_SEL(4,0,"Data: ",0,param_3,param_4);
        }
        rtw_reset_continual_io_error(param_1);
        return 1;
      }
      if (1 < rtw_drv_log_level) {
        uVar3 = ATOMIC_READ(param_1 + 0xb68);
        printk("%s%sRTW: ERROR %s: %s FAIL! error(%d) addr=0x%05x %zu bytes, retry=%u,%u\n",&_LC2,
               &_LC2,"sdio_io",pcVar4,iVar2,param_2,param_4,bVar5,uVar3);
      }
      bVar5 = bVar5 + 1;
      cVar1 = rtw_inc_and_chk_continual_io_error(param_1);
      if (cVar1 == '\x01' || (iVar2 == -1 || 8 < bVar5)) {
        if (1 < rtw_drv_log_level) {
          uVar3 = ATOMIC_READ(param_1 + 0xb68);
          printk("%s%sRTW: ERROR %s: Fatal error! Set surprise remove flag ON! (retry=%u,%u)\n",
                 &_LC2,&_LC2,"sdio_io",bVar5,uVar3);
        }
        ATOMIC_SET(*(int *)(*(int *)(param_1 + 0x104) + 0x14) + 4,1);
        return 0;
      }
      if (((param_2 & 0x10000) == 0) && ((param_2 & 0xe000) != 0)) break;
      if (2 < rtw_drv_log_level) {
        uVar3 = ATOMIC_READ(param_1 + 0xb68);
        printk("%s%sRTW: WARN %s: Retry %s addr=0x%05x %zu bytes, retry=%u,%u\n",&_LC2,&_LC2,
               "sdio_io",pcVar4,param_2,param_4,bVar5,uVar3);
      }
    }
  }
  return 0;
}
