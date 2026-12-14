// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001e67c、memcmp、memset、driver_get_goc_dir、sprintf，使用字符串 "%s/%s"，并访问全局量 DAT_00132b38，根据条件分支处理。
// 名称：FUN_0001e6ac
// 地址：0x1e6ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e6ac(int param_1)

{
  char *param2;
  int iVar1;
  int iVar2;
  char local_114 [256];

  FUN_0001e67c();
  iVar2 = 0;
  do {
    if (((((char)DAT_00132b38 != '\0') && (DAT_00131548 != '\0')) && (DAT_00131548 != '\0')) &&
       (iVar1 = memcmp(&DAT_00131548,&DAT_0007244c,4), iVar1 != 0)) {
      return 1;
    }
    memset(local_114,0,0xfa);
    iVar2 = iVar2 + 1;
    param2 = (char *)driver_get_goc_dir();
    sprintf(local_114,"%s/%s",param2,".serialno");
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] get logcal id err, whill reread%s","\n");
    }
    iVar1 = memcmp(&DAT_00131548,&DAT_0007244c,4);
    if (iVar1 == 0) {
      if (local_114[0] != '\0') {
        unlink(local_114);
      }
    }
    else if ((DAT_00131548 == '\0') && (local_114[0] != '\0')) {
      unlink(local_114);
    }
    FUN_0001e67c(param_1);
    if ((((char)DAT_00132b38 == '\0') || (DAT_00131548 == '\0')) ||
       ((DAT_00131548 == '\0' || (iVar1 = memcmp(&DAT_00131548,&DAT_0007244c,4), iVar1 == 0)))) {
      sleep(1);
    }
  } while (iVar2 < param_1 || param_1 == 0);
  return 0;
}
