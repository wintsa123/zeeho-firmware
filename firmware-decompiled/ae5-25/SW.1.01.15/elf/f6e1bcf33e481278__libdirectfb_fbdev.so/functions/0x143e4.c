// 功能：功能未能确认；可见对 direct_messages_once 的调用。
// 名称：FUN_000143e4
// 地址：0x143e4
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int * FUN_000143e4(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  piVar2 = *(int **)(*dfb_fbdev + 0x44);
  if (piVar2 != (int *)0x0) {
    piVar1 = (int *)0x0;
    do {
      while ((*piVar2 != param_1 || (piVar2[1] != param_2))) {
LAB_000143fe:
        piVar2 = (int *)piVar2[0x13];
        if (piVar2 == (int *)0x0) goto LAB_00014420;
      }
      if (piVar1 == (int *)0x0) {
        piVar1 = piVar2;
        goto LAB_000143fe;
      }
      if (piVar1[3] < piVar2[3]) {
        piVar1 = piVar2;
      }
      piVar2 = (int *)piVar2[0x13];
    } while (piVar2 != (int *)0x0);
LAB_00014420:
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_0002a224 != '\0')) {
    direct_messages_once
              ("dfb_fbdev_find_mode","fbdev.c",0x570,"no mode found for %dx%d",param_1,param_2);
    DAT_0002a224 = '\0';
  }
  return (int *)0x0;
}
