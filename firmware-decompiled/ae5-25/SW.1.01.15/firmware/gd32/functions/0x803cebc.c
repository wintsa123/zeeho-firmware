// 功能：功能未能确认；检查 param_1 == (byte *)0x0；调用 0x8011cec、0x8011eb4、0x8011f5c；调用方含 0x8024346。
// 名称：FUN_0803cebc
// 地址：0x803cebc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803cebc(byte *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_38;

  if (param_1 == (byte *)0x0) {
    return 3;
  }
  if (param_3 == 0) {
    return 3;
  }
  if (param_2 < 0x8000000) {
    return 1;
  }
  if (0x807ffff < param_3 + param_2) {
    return 1;
  }
  uVar8 = param_2 + 0xf8000000;
  if (((int)(uint)*(byte *)(((param_2 & 0x7ffffff) >> 0xe) + 0x20009afc) >>
       ((param_2 & 0x3fff) >> 0xb) & 1U) == 0) {
    return 5;
  }
  uVar5 = param_2 + 0xf8000001;
  while (uVar5 != param_3 + uVar8) {
    uVar2 = uVar5 >> 0xb;
    uVar5 = uVar5 + 1;
    if (((int)(uint)*(byte *)(((uVar2 & 0xffff) >> 3) + 0x20009afc) >> (uVar2 & 7) & 1U) == 0) {
      return 5;
    }
  }
  FUN_08011cec();
  uVar2 = (param_3 & 3) + 1;
  disableIRQinterrupts();
  uVar3 = (param_3 & 0x3ffff) >> 2;
  if (uVar3 == 0) {
    local_38 = 0;
  }
  else {
    pbVar6 = param_1;
    do {
      iVar1 = FUN_08011eb4(pbVar6 + (param_2 - (int)param_1),
                           (uint)pbVar6[2] << 0x10 | (uint)pbVar6[3] << 0x18 | (uint)*pbVar6 |
                           (uint)pbVar6[1] << 8);
      if (iVar1 != 0) {
        local_38 = 4;
        goto LAB_0803cf84;
      }
      pbVar6 = pbVar6 + 4;
    } while (pbVar6 != param_1 + uVar3 * 4);
    local_38 = 0;
  }
LAB_0803cf84:
  if (1 < uVar2) {
    uVar9 = uVar3 * 4 + 1;
    uVar7 = 0;
    do {
      if (uVar9 < param_3) {
        uVar4 = (uint)param_1[uVar9] << 8;
      }
      else {
        uVar4 = 0;
      }
      iVar1 = FUN_08011f5c(param_2 + uVar3 * 4,param_1[uVar7 * 2 + uVar3 * 4] | uVar4);
      if (iVar1 != 0) {
        local_38 = 4;
        break;
      }
      uVar7 = uVar7 + 1;
      uVar9 = uVar9 + 2;
    } while (uVar7 < uVar2 >> 1);
  }
  enableIRQinterrupts();
  FUN_08011d34();
  do {
    uVar2 = (uVar8 & 0x7ffffff) >> 0xe;
    *(byte *)(uVar2 + 0x20009afc) =
         *(byte *)(uVar2 + 0x20009afc) & ~(byte)(1 << ((uVar8 & 0x3fff) >> 0xb));
    uVar8 = uVar8 + 1;
  } while (uVar8 != uVar5);
  return local_38;
}
