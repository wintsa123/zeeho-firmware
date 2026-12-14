// 功能：按身份探测结果初始化 QMI8658，识别值为 5 时设置控制与量程，失败时记录错误。
// 名称：FUN_08035dec
// 地址：0x8035dec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08035dec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_08035cdc();
  if (iVar1 == 5) {
    FUN_080356e4(0x10);
    FUN_08035680(0);
    FUN_080353f4(DAT_200077e1);
    FUN_08035414();
    uVar2 = FUN_08010a70(_DAT_200077ea);
    uVar3 = FUN_08010b18(uVar2,0x4012ad5d);
    _DAT_20007880 = uVar3;
    _DAT_20007884 = FUN_08010b18(uVar2,0x3f92ad5d);
    _DAT_20007888 = FUN_08010b18(uVar2,0x3f12ad5d);
    _DAT_2000788c = FUN_08010b18(uVar2,0x3e92ad5d);
    _DAT_20007854 = uVar3;
    FUN_0803b908(300);
  }
  else {
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x60e,"qmi8658_init fail");
  }
  return iVar1 == 5;
}
