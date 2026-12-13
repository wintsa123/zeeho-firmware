// 功能：功能未能确认；涉及fsms.c，日志含“Notify:%s->%s for %s”；写入全局状态 0x20005550、0x20005551。
// 名称：FUN_08020e20
// 地址：0x8020e20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020e20(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = &DAT_08050b60;
  iVar4 = 0;
  while (((uint)*pbVar3 != (uint)DAT_20005550 || (pbVar3[1] != param_1))) {
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 3;
    if (iVar4 == 0x59) {
      return;
    }
  }
  bVar1 = (&DAT_08050b62)[iVar4 * 3];
  uVar5 = (uint)bVar1;
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x61f,"Notify:%s->%s for %s",(&PTR_s_S_STANDBY_08050d10)[DAT_20005550],
               (&PTR_s_S_STANDBY_08050d10)[uVar5],(&PTR_s_E_INIT_STANDBY_08050c6c)[param_1]);
  bVar2 = DAT_20005550;
  FUN_08020dd4(DAT_20005550,uVar5,DAT_20005550,1,param_1);
  DAT_20005550 = bVar1;
  FUN_08020dd4(uVar5,uVar5,bVar2,0,param_1);
  DAT_20005551 = (undefined1)param_1;
  if (DAT_20005550 == 8) {
    DAT_20005552 = DAT_20005551;
    return;
  }
  return;
}
