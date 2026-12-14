// 功能：处理 ABS 状态，分别调用 0x802b3b0、0x802b408 和 0x802c3e0 更新关闭灯、故障灯与故障提示。
// 名称：FUN_08043010
// 地址：0x8043010
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08043010(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;

  iVar1 = FUN_08039390();
  if (iVar1 == 1) {
    iVar1 = 0;
    bVar9 = false;
    bVar7 = false;
    uVar6 = 1;
    cVar8 = '\x01';
    goto LAB_08043028;
  }
  uVar3 = FUN_080394a8();
  if ((uVar3 - 1 & 0xff) < 2) {
    if (uVar3 != 1) goto LAB_08043086;
    cVar8 = '\x02';
    uVar6 = 1;
    bVar9 = true;
  }
  else if ((uVar3 & 0xfd) == 5) {
LAB_08043086:
    bVar9 = uVar3 == 7;
    cVar8 = '\x02';
    uVar6 = 1;
  }
  else {
    cVar8 = -1;
    uVar6 = 0;
    bVar9 = false;
  }
  iVar1 = FUN_0803949c();
  if (iVar1 == 1) {
    bVar7 = true;
  }
  else {
    bVar7 = (iVar1 - 3U & 0xff) < 2;
  }
LAB_08043028:
  iVar2 = FUN_08023480();
  if (iVar2 == 1) {
    cVar8 = '\x03';
    bVar9 = false;
    uVar6 = 0;
    bVar7 = false;
  }
  else {
    iVar2 = FUN_08023480();
    if (iVar2 == 3) {
      bVar9 = false;
      uVar6 = 0;
      bVar7 = false;
      cVar8 = '\x03';
    }
  }
  if (DAT_2000e679 != cVar8) {
    DAT_2000e679 = cVar8;
    uVar4 = FUN_0801b928();
    uVar5 = FUN_08023d10();
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x157a,"absState=%d,0x89=%d,%d,%d",cVar8,uVar4,uVar5,iVar1);
  }
  FUN_0802b3b0(bVar7);
  FUN_0802b408(uVar6);
  FUN_0802c3e0(bVar9);
  return;
}
