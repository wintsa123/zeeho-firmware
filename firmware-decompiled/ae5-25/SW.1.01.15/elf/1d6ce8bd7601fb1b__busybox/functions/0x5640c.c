// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055424、FUN_00095516、FUN_000976be、FUN_0008603c、FUN_0008b878，使用字符串 "%.*s: is read only"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_0005640c
// 地址：0x5640c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005640c(char *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;

  uVar12 = FUN_00055424();
  puVar2 = DAT_000d9a5c;
  uVar6 = (uint)(uVar12 >> 0x20);
  uVar10 = (byte)DAT_000d9a5c[0x47] & 1;
  uVar11 = uVar10 | uVar6;
  puVar3 = (undefined4 *)FUN_00095516((int)uVar12,param_1);
  puVar8 = (undefined4 *)*puVar3;
  if (puVar8 == (undefined4 *)0x0) {
    if ((uVar12 & 0x8000000000) != 0) {
      return (undefined4 *)0x0;
    }
    if ((uVar10 | uVar6 & 0x27) != 0x20) {
      puVar8 = (undefined4 *)FUN_000976be(0x10);
      *puVar8 = *puVar3;
      *puVar3 = puVar8;
      goto LAB_000564ce;
    }
  }
  else {
    if ((puVar8[1] & 0x202) == 2) {
      if ((int)(uVar11 << 0x17) < 0) {
        FUN_0008603c(param_1);
      }
      iVar9 = puVar8[2];
      *puVar2 = 1;
      iVar4 = FUN_0008b878(iVar9,0x3d);
                    /* WARNING: Subroutine does not return */
      FUN_00055e24("%.*s: is read only",iVar4 - iVar9,iVar9);
    }
    if ((uVar12 & 0x8000000000) != 0) {
      return puVar8;
    }
    if (((code *)puVar8[3] != (code *)0x0) && (-1 < (int)(uVar11 << 0x19))) {
      pcVar7 = param_1;
      do {
        cVar1 = *pcVar7;
        pcVar5 = pcVar7;
        if (cVar1 == '\0') break;
        pcVar5 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '=');
      (*(code *)puVar8[3])(pcVar5);
    }
    if ((puVar8[1] & 0x18) == 0) {
      FUN_0008603c(puVar8[2]);
    }
    if ((uVar10 | uVar6 & 0x27 | puVar8[1] & 4) != 0x20) {
      uVar11 = uVar11 | puVar8[1] & 0xfffffec7;
LAB_000564ce:
      if ((uVar11 & 0x118) == 0) {
        param_1 = (char *)FUN_00097514(param_1);
      }
      puVar8[1] = uVar11;
      puVar8[2] = param_1;
      return puVar8;
    }
    *puVar3 = *puVar8;
    FUN_0008603c(puVar8);
  }
  if ((uVar6 & 0x118) == 0x100) {
    FUN_0008603c(param_1);
  }
  return puVar8;
}
