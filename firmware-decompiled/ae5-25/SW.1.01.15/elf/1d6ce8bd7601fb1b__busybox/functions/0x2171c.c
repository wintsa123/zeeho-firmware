// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fdc0、FUN_0001fd38、FUN_0001f7a8、FUN_0002153c、FUN_00020b34，使用字符串 "[Readonly]"，并访问全局量 DAT_000baf15，根据条件分支处理。
// 名称：FUN_0002171c
// 地址：0x2171c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002171c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *pbVar12;
  char *pcVar13;

  FUN_0001fdc0(0);
  FUN_0001fd38(&DAT_000baf15);
  FUN_0001f7a8();
  DAT_000d9a80[0x13] = 0;
  FUN_0002153c(param_1);
  puVar1 = DAT_000d9a80;
  pbVar10 = (byte *)(DAT_000d9a80 + 0xd8);
  if (DAT_000d9a80[0x12] == 0) {
    uVar11 = DAT_000d9a80[2];
    iVar2 = FUN_00020b34(*DAT_000d9a80,uVar11);
    iVar8 = puVar1[8];
    if (iVar8 != puVar1[9]) {
      iVar3 = FUN_00020b34(uVar11,puVar1[1] + -1);
      puVar1[9] = iVar8;
      puVar1[0x23] = iVar3 + iVar2 + -1;
    }
    iVar3 = puVar1[0x23];
    iVar7 = 100;
    pcVar13 = "";
    if (0 < iVar3) {
      iVar7 = iVar2 * 100;
    }
    pcVar4 = " [Readonly]";
    if (iVar3 < 1) {
      iVar2 = 0;
    }
    else {
      iVar7 = iVar7 / iVar3;
    }
    pcVar6 = (char *)puVar1[0x14];
    if (iVar3 < 1) {
      puVar1[0x23] = iVar2;
    }
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "No file";
    }
    if (puVar1[5] == 0) {
      pcVar4 = "";
    }
    if (iVar8 != 0) {
      pcVar13 = " [Modified]";
    }
    uVar9 = puVar1[0xd];
    if (0xc6 < uVar9) {
      uVar9 = 199;
    }
    uVar5 = FUN_0009d046(pbVar10,uVar9 + 1,"%c %s%s%s %d/%d %d%%",(&DAT_000a7a3d)[puVar1[7] & 3],
                         pcVar6,pcVar4,pcVar13,iVar2,puVar1[0x23],iVar7);
    if ((-1 < (int)uVar5) && ((int)uVar5 <= (int)uVar9)) {
      uVar9 = uVar5;
    }
    iVar2 = 0;
    for (pbVar12 = pbVar10; pbVar12 < pbVar10 + uVar9; pbVar12 = pbVar12 + 1) {
      iVar2 = iVar2 + (uint)*pbVar12;
    }
    if ((puVar1[0x12] == 0) && ((uVar9 == 0 || (puVar1[0x13] == iVar2)))) goto LAB_00021934;
  }
  else {
    iVar2 = 0;
  }
  puVar1[0x13] = iVar2;
  FUN_0001fe04();
  FUN_0001fd38(pbVar10);
  if (puVar1[0x12] != 0) {
    iVar2 = FUN_0008b934(pbVar10);
    if (puVar1[0xd] - 1 < (uint)((1 - puVar1[0x12]) + iVar2)) {
      puVar1[0x12] = 0;
      FUN_00021800();
    }
    puVar1[0x12] = 0;
  }
  FUN_0001fdc0(puVar1[0xf],puVar1[0x10]);
LAB_00021934:
  FUN_00097222();
  return;
}
