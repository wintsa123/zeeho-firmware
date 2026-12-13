// 功能：功能未能确认；可见对 strcpy、driver_get_log_level 的调用。
// 名称：FUN_00025358
// 地址：0x25358
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00025358(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char acStack_110 [260];

  strcpy(acStack_110,param_1);
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] serial: %s%s",param_1,"\n");
  }
  iVar1 = open(acStack_110,2);
  DAT_00131318 = iVar1;
  if (iVar1 == -1) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 2) {
      uVar2 = 0;
    }
    else {
      fprintf(stdout,"[GOC-D] error (%s:%d): Could not open device file: %s\n%s",
              "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/transport/auth_3007.c",0x1cc,
              acStack_110,"");
      uVar2 = 0;
    }
  }
  else {
    uVar3 = driver_get_baudrate();
    FUN_000250ac(iVar1,uVar3);
    DAT_00133270 = 1;
    uVar2 = pthread_create((pthread_t *)&DAT_0013365c,(pthread_attr_t *)0x0,FUN_00024f10 + 1,
                           (void *)0x0);
    uVar2 = uVar2 & 0xff;
  }
  return uVar2;
}
