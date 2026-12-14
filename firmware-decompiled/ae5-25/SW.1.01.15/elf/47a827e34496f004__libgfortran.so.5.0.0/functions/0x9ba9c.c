// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099b90、FUN_00099c9c，操作全局量 LAB_0009bb40、LAB_0009bb4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ba9c
// 地址：0x9ba9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009ba9c(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  char local_25 [5];

  if (param_4 < 9) {
    uVar14 = FUN_00099b90();
    uVar5 = (undefined4)uVar14;
    if (uVar14 == 0) {
      pcVar11 = "0";
    }
    else {
      pcVar11 = local_25 + 1;
      local_25[1] = 0;
      do {
        uVar13 = (uint)uVar14;
        bVar2 = (byte)uVar14;
        uVar4 = uVar14 & 0x700000000;
        uVar3 = uVar14 >> 3;
        uVar14 = uVar14 >> 3;
        pcVar11 = pcVar11 + -1;
        *pcVar11 = (bVar2 & 7) + 0x30;
      } while ((uVar13 >> 3 != 0 || uVar4 != 0) || (int)(uVar3 >> 0x20) != 0);
    }
    FUN_00099c9c(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),pcVar11,
                 uVar5);
    return;
  }
  uVar12 = (uint)*param_3;
  pcVar11 = local_25 + 1;
  iVar6 = 0;
  iVar8 = 0;
  iVar7 = 0;
  local_25[1] = 0;
  uVar13 = uVar12;
  while( true ) {
    if (uVar12 != 0) {
      iVar6 = 1;
    }
    if (param_4 <= iVar7) {
      pcVar11[-1] = '0';
      pcVar11 = pcVar11 + -1;
      if (iVar6 != 0) goto LAB_0009bb40;
      pcVar11 = "0";
      goto LAB_0009bb4a;
    }
    uVar12 = 0;
    uVar10 = 0;
    do {
      uVar9 = uVar13 & 1;
      iVar8 = iVar8 + 1;
      uVar13 = uVar13 >> 1;
      uVar1 = uVar10 & 0xff;
      uVar10 = uVar10 + 1;
      if (7 < iVar8) {
        uVar13 = (uint)param_3[1];
        iVar7 = iVar7 + 1;
        param_3 = param_3 + 1;
        iVar8 = 0;
      }
      uVar12 = uVar9 << uVar1 & 0xff | uVar12;
    } while (iVar7 < param_4 && (int)uVar10 < 3);
    pcVar11 = pcVar11 + -1;
    *pcVar11 = (char)(uVar12 + 0x30);
    if (param_4 <= iVar7) break;
    uVar12 = (uint)*param_3;
  }
  if (iVar6 == 0) {
    pcVar11 = "0";
  }
  else if ((uVar12 + 0x30 & 0xff) == 0x30) {
LAB_0009bb40:
    do {
      pcVar11 = pcVar11 + 1;
    } while (*pcVar11 == '0');
    iVar6 = 1;
  }
LAB_0009bb4a:
  FUN_00099c9c(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),pcVar11,iVar6
              );
  return;
}
