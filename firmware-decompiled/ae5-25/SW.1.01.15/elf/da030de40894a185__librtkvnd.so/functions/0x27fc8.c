// 功能：功能未能确认；可见对 pthread_create、__errno_location 的调用。
// 名称：rtk_btsnoop_net_open
// 地址：0x27fc8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_net_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  iVar2 = pthread_create(&DAT_00049388,(pthread_attr_t *)0x0,FUN_00027bfc + 1,(void *)0x0);
  uVar1 = stdout;
  DAT_0004938c = iVar2 == 0;
  if ((bool)DAT_0004938c) {
    pcVar4 = "initialized";
  }
  else {
    piVar3 = __errno_location();
    strerror(*piVar3);
    pcVar4 = "%s pthread_create failed: %s";
  }
  bw_debug(uVar1,pcVar4);
  return;
}
