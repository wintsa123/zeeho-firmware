// 功能：功能未能确认；涉及时间服务，日志含“Write Tbox Time Error”；写入全局状态 0x20000f7c。
// 名称：FUN_08018ecc
// 地址：0x8018ecc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018ecc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte local_10;
  byte local_f;
  byte local_e;
  undefined1 local_d;
  byte local_c;
  byte local_b;
  byte local_a;

  if ((DAT_20007c14 != '\x01') || (DAT_20000f7b == '\0')) {
    return;
  }
  iVar1 = FUN_08018ebc();
  if (iVar1 != 1) {
    DAT_20000f7c = 1;
    local_a = DAT_20007c11;
    local_b = DAT_20007c12;
    local_c = DAT_20007c13;
    local_e = DAT_20007c0e;
    local_f = DAT_20007c0f;
    local_10 = DAT_20007c10;
    local_d = FUN_08018c7c(DAT_20007c11 + 2000);
    uVar2 = (uint)local_10;
    uVar3 = (uint)local_f;
    uVar4 = (uint)local_e;
    uVar5 = (uint)local_c;
    uVar6 = (uint)local_b;
    iVar7 = local_a + 2000;
    FUN_080206f0(3,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                 ,0xfb,"TBOX:%04d-%02d-%02d %02d:%02d:%02d",iVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    iVar1 = FUN_0803688c(&local_10);
    if (iVar1 != 0) {
      FUN_080206f0(3,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                   ,0x103,"Write Tbox Time Error",iVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
  }
  return;
}
