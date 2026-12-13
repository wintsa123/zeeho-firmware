// 功能：功能未能确认；涉及系统管理，日志含“hello wellcome”；写入控制字 0xe000ed0c、0x2000e7e0。
// 名称：FUN_08049548
// 地址：0x8049548
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x08049628) */
/* WARNING: Removing unreachable block (ram,0x0804963c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08049548(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  _DAT_e000ed0c = _DAT_e000ed0c & 0xf8ff | 0x5fa0300;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableFIQinterrupts(0);
  }
  FUN_0803b014();
  FUN_08020690();
  FUN_080206f0(2,&DAT_08052424,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
               ,0xc3,"hello wellcome");
  FUN_0803d024();
  FUN_08024cb8();
  uVar2 = FUN_0804902c();
  _DAT_2000e7e0 = uVar2;
  if ((uVar2 & 0x10000000) == 0) {
    FUN_0803bb18(3);
    DAT_2000e809 = 1;
  }
  FUN_08049324(uVar2);
  iVar3 = FUN_0803bad4();
  iVar4 = FUN_08049528();
  if (iVar4 == 0x5a5b) {
    FUN_080297a8(1);
    FUN_080494f4(0xb5a5);
    DAT_2000e80c = DAT_2000e80c | 4;
LAB_0804960e:
    FUN_0803aae8();
    FUN_0803bfd0();
    FUN_0803bfb4(0x29,0);
    FUN_0803b01e();
    FUN_0803d1ca();
  }
  else {
    if (((DAT_2000e80c & 0xfc) == 0) &&
       ((DAT_2000e80d & 2) == 0 && (_DAT_2000e7e0 & 0x20000000) == 0)) {
      FUN_0803bfd0();
      iVar4 = FUN_0803c2c8();
      if (iVar4 == 0) goto LAB_080495ca;
      iVar4 = FUN_0803c0d8(0x14);
      if (iVar4 != 1) {
        DAT_2000e808 = 1;
        goto LAB_080495ca;
      }
    }
    else {
LAB_080495ca:
      if (iVar3 != 2) goto LAB_0804960e;
    }
    _DAT_2000e7f8 = 0x7e;
    FUN_0803bbac(0x7e);
  }
  return;
}
