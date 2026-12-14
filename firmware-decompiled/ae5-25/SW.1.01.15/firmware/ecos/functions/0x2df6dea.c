// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02debbd0、FUN_ram_02d114ec、FUN_ram_02e6869e、FUN_ram_02df6bc8，使用字符串 "======> forward play "，并访问全局量 LAB_ram_02df6e90，根据条件分支处理。
// 名称：FUN_ram_02df6dea
// 地址：0x2df6dea
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02df6dea(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                     int param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;

  uVar14 = *(undefined4 *)(*(int *)(param_1 + 0x990) + 0x14);
  uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x990) + 0x10);
  uVar5 = FUN_ram_02debbd0(param_1,1);
  uVar5 = FUN_ram_02d114ec(uVar12,uVar14,uVar5,0);
  uVar11 = *(uint *)(param_1 + 0x434);
  uVar9 = 0;
  do {
    if (uVar9 == uVar11) {
      return uVar11;
    }
    iVar10 = *(int *)(param_1 + 0x410);
    uVar13 = *(uint *)(iVar10 + 0xc);
    uVar15 = *(uint *)(iVar10 + 8);
    if ((param_4 < uVar13) || ((uVar13 == param_4 && (param_3 < uVar15)))) {
      if (param_6 != 0) goto LAB_ram_02df6e90;
      bVar1 = false;
      bVar3 = false;
LAB_ram_02df6f02:
      iVar10 = 1;
      break;
    }
    if (((uVar9 == uVar11 - 1) && (param_6 == 0)) &&
       (iVar6 = iVar10 + uVar9 * 0x38, uVar8 = param_3 - *(int *)(iVar6 + 8),
       uVar8 = FUN_ram_02d114ec(uVar8,(param_4 - *(int *)(iVar6 + 0xc)) - (uint)(param_3 < uVar8),
                                uVar5,0), uVar8 < 500)) {
      return uVar9;
    }
LAB_ram_02df6e90:
    iVar10 = iVar10 + uVar9 * 0x38;
    uVar8 = *(uint *)(iVar10 + 0xc);
    if ((uVar8 < param_4) || ((uVar8 == param_4 && (*(uint *)(iVar10 + 8) < param_3)))) {
      if (uVar9 == *(int *)(*(int *)(param_1 + 0x990) + 0x58) - 1U) goto LAB_ram_02df702c;
    }
    else if ((uVar9 != 0) || (*(char *)(param_1 + 0x438) == '\0')) {
      if ((*(char *)(param_1 + 0x43a) == '\0') || (uVar9 != 0)) {
        uVar8 = *(uint *)(param_1 + 0x444);
        if ((uVar8 != uVar9) ||
           ((uVar13 <= param_4 && ((uVar13 != param_4 || (uVar15 <= param_3)))))) {
          if ((uVar9 == 0) && (*(char *)(param_1 + 0x438) == '\0')) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          *(undefined1 *)(param_1 + 0x438) = uVar4;
          if (uVar9 == uVar11) {
            return uVar11;
          }
          goto LAB_ram_02df702c;
        }
        bVar3 = false;
        bVar1 = true;
      }
      else {
        bVar3 = true;
        uVar8 = 0;
        bVar1 = false;
      }
      if (uVar8 == uVar11) {
        return uVar11;
      }
      goto LAB_ram_02df6f02;
    }
    uVar9 = uVar9 + 1;
  } while( true );
LAB_ram_02df6f04:
  if (param_6 == 0) {
    uVar11 = *(uint *)(*(int *)(param_1 + 0x410) + 0xc);
    uVar9 = *(uint *)(*(int *)(param_1 + 0x410) + 8);
    if ((param_4 < uVar11) || ((uVar11 == param_4 && (param_3 < uVar9)))) goto LAB_ram_02df6f1e;
    if ((uVar11 < param_4) || ((param_4 == uVar11 && (uVar9 < param_3)))) goto LAB_ram_02df6f3a;
  }
  else if (param_5 == 0) {
LAB_ram_02df6f3a:
    FUN_ram_02e6869e("======> forward play \n");
    iVar10 = 1;
  }
  else {
LAB_ram_02df6f1e:
    FUN_ram_02e6869e("======> Backward play \n");
    iVar10 = 0;
  }
  iVar6 = FUN_ram_02df6bc8(param_1,iVar10);
  uVar11 = *(uint *)(param_1 + 0x434);
  if (iVar6 != 1) {
    return uVar11;
  }
  bVar2 = false;
  uVar9 = uVar11 - 1;
  for (uVar13 = 0; uVar13 < uVar11; uVar13 = uVar13 + 1) {
    iVar6 = *(int *)(param_1 + 0x410);
    if ((uVar13 == uVar9) &&
       (iVar7 = iVar6 + uVar13 * 0x38, uVar15 = param_3 - *(int *)(iVar7 + 8),
       uVar15 = FUN_ram_02d114ec(uVar15,(param_4 - *(int *)(iVar7 + 0xc)) - (uint)(param_3 < uVar15)
                                 ,uVar5,0), uVar15 < 500)) {
      return uVar13;
    }
    if (((param_4 < *(uint *)(iVar6 + 0xc)) ||
        ((*(uint *)(iVar6 + 0xc) == param_4 && (param_3 < *(uint *)(iVar6 + 8))))) && (param_6 == 0)
       ) break;
    iVar6 = iVar6 + uVar13 * 0x38;
    uVar15 = *(uint *)(iVar6 + 0xc);
    if ((param_4 <= uVar15) && ((uVar15 != param_4 || (param_3 <= *(uint *)(iVar6 + 8))))) {
      if (uVar13 == 0) {
        if (*(char *)(param_1 + 0x438) != '\0') goto LAB_ram_02df6ff6;
        if (bVar3) break;
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      *(undefined1 *)(param_1 + 0x438) = uVar4;
      uVar9 = uVar13;
      goto LAB_ram_02df7028;
    }
LAB_ram_02df6ff6:
    if ((*(char *)(param_1 + 0x360) == '\0') || (iVar10 != 0)) {
      if (bVar1) {
        uVar13 = uVar9;
        break;
      }
    }
    else {
      uVar13 = uVar13 - 2;
      if (bVar1) goto LAB_ram_02df703a;
      bVar2 = true;
    }
  }
  uVar9 = uVar13;
  if (bVar2) {
LAB_ram_02df7028:
    if (iVar10 != 0) {
LAB_ram_02df702c:
      if (*(char *)(param_1 + 0x360) != '\0') {
        return uVar9;
      }
      if (param_5 != 1) {
        return uVar9;
      }
    }
LAB_ram_02df703a:
    if (uVar9 == 0) {
      return 0;
    }
    return uVar9 - 1;
  }
  goto LAB_ram_02df6f04;
}
