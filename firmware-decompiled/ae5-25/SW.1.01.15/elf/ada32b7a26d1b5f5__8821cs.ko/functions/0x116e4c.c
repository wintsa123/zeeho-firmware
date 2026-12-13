// 功能：功能未能确认；可见对 memcpy、strcmp 的调用。
// 名称：rtw_mpRateParseFunc
// 地址：0x116e4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mpRateParseFunc(undefined4 param_1,char *param_2)

{
  int iVar1;
  short extraout_r1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 auStack_168 [84];

  memcpy(auStack_168,&PTR_DAT_00136f98,0x150);
  uVar2 = 0;
  puVar3 = auStack_168;
  do {
    iVar1 = strcmp(param_2,(char *)*puVar3);
    if (iVar1 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s , index = %d\n",&_LC85,&_LC85,"rtw_mpRateParseFunc",uVar2);
      }
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x54);
  printk("%s ,please input a Data RATE String as:","rtw_mpRateParseFunc");
  uVar2 = 0;
  puVar3 = auStack_168;
  do {
    printk(&_LC128,*puVar3);
    __aeabi_uidivmod(uVar2 & 0xffff,10);
    if (extraout_r1 == 0) {
      printk(&_LC129);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x54);
  return 0;
}
