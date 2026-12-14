// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e52e、FUN_ram_02e0c968、FUN_ram_02d10d20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0cc3c
// 地址：0x2e0cc3c
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02e0cc3c(int param_1,undefined4 param_2,uint param_3,uint *param_4,uint param_5,
                         uint param_6)

{
  ulonglong uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int extraout_a1;
  code *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int local_44;

  puVar10 = *(undefined4 **)(param_1 + 0x174);
  uVar3 = *(undefined4 *)(param_1 + 0x178);
  uVar6 = *(undefined4 *)(param_1 + 0x1c0);
  local_44 = param_3 - 0x10;
  uVar12 = param_4[1];
  iVar11 = 0;
  uVar9 = *param_4;
  uVar7 = param_3;
  while( true ) {
    uVar4 = (uVar9 + param_3 < uVar9) + uVar12;
    if ((uVar4 < param_6) || ((param_6 == uVar4 && (uVar9 + param_3 < param_5)))) {
      bVar2 = false;
    }
    else {
      uVar7 = param_5 - uVar9;
      iVar11 = (param_6 - uVar12) - (uint)(param_5 < uVar7);
      bVar2 = true;
      local_44 = 0;
    }
    if (iVar11 < 1) {
      if (iVar11 != 0) {
        return -1;
      }
      if (uVar7 == 0) {
        return -1;
      }
    }
    pcVar8 = (code *)*puVar10;
    uVar7 = (*pcVar8)(uVar3,param_2,uVar7,pcVar8);
    iVar11 = (int)uVar7 >> 0x1f;
    if (iVar11 < 0) {
      FUN_ram_02e6e52e(1);
      return -0xc;
    }
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    iVar5 = FUN_ram_02e0c968(param_1 + 0x180,param_2,uVar7);
    *(undefined4 *)(param_1 + 0x1c0) = uVar6;
    if (iVar5 != -1) break;
    pcVar8 = (code *)puVar10[1];
    uVar4 = local_44 + uVar9;
    uVar12 = uVar12 + (uVar4 < uVar9);
    (*pcVar8)(uVar3,pcVar8,uVar4,uVar12,0);
    if (extraout_a1 < 0) {
      return -0xc;
    }
    uVar9 = uVar4;
    if (bVar2) {
      return -1;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x18c);
  uVar7 = *(int *)(param_1 + 0x1bc) + uVar9;
  *param_4 = uVar7;
  param_4[1] = (uVar7 < uVar9) + uVar12;
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    uVar1 = (ulonglong)*(uint *)(param_1 + 0x1c8) * (ulonglong)*(uint *)(param_1 + 0x1ac);
    lVar13 = (uVar1 & 0xffffffff) * 1000;
    uVar6 = (undefined4)lVar13;
    iVar11 = (int)((ulonglong)lVar13 >> 0x20) +
             ((int)(uVar1 >> 0x20) + *(int *)(param_1 + 0x1cc) * *(uint *)(param_1 + 0x1ac)) * 1000;
  }
  else {
    lVar13 = (ulonglong)*(uint *)(param_1 + 0x1c8) * 1000;
    uVar6 = (undefined4)lVar13;
    iVar11 = (int)((ulonglong)lVar13 >> 0x20) + *(int *)(param_1 + 0x1cc) * 1000;
  }
  lVar13 = FUN_ram_02d10d20(uVar6,iVar11,uVar3,0);
  return lVar13 * 0x5a;
}
