// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015098、FUN_00011ba8、FUN_000126dc、VectorShiftRight、SBORROW4，使用字符串 "invalid cluster 0x%x while reading"，并访问全局量 LAB_000123b8，根据条件分支处理。
// 名称：FUN_00012360
// 地址：0x12360
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00012360(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  uint extraout_r2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_r3;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint local_40;
  int iStack_3c;

  bVar10 = *(uint *)(param_2 + 0x34) <= param_6;
  if (param_6 == *(uint *)(param_2 + 0x34)) {
    bVar10 = *(uint *)(param_2 + 0x30) <= param_5;
  }
  if (bVar10) {
    iVar6 = 0;
  }
  else if (param_4 == 0) {
    iVar6 = 0;
  }
  else {
    uVar1 = FUN_00015098();
    uVar2 = FUN_00011ba8(param_1,param_2,uVar1);
    if ((uVar2 < 2) || (iVar6 = param_1[1], *(uint *)(iVar6 + 0x5c) <= uVar2 - 2)) {
LAB_000123b8:
      pcVar3 = "invalid cluster 0x%x while reading";
LAB_000123bc:
      FUN_000126dc(pcVar3,uVar2);
      iVar6 = -5;
    }
    else {
      iVar6 = (1 << *(sbyte *)(iVar6 + 0x6c)) << *(sbyte *)(iVar6 + 0x6d);
      FUN_00015098(param_5,param_6,iVar6,iVar6 >> 0x1f);
      uVar12 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
      uVar4 = *(uint *)(param_2 + 0x30) - param_5;
      uVar7 = (*(int *)(param_2 + 0x34) - param_6) - (uint)(*(uint *)(param_2 + 0x30) < param_5);
      uVar8 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar11 = (uint)uVar12;
      bVar10 = uVar7 <= uVar8;
      if (uVar8 == uVar7) {
        bVar10 = uVar4 <= uVar11;
      }
      local_40 = extraout_r2;
      iStack_3c = extraout_r3;
      if (!bVar10) {
        uVar4 = uVar11;
        uVar7 = uVar8;
      }
      for (; (int)(uint)(uVar4 == 0) <= (int)uVar7; uVar4 = uVar4 - uVar5) {
        if ((uVar2 < 2) || (iVar6 = param_1[1], *(uint *)(iVar6 + 0x5c) <= uVar2 - 2))
        goto LAB_000123b8;
        uVar9 = (1 << *(sbyte *)(iVar6 + 0x6c)) << *(sbyte *)(iVar6 + 0x6d);
        uVar5 = uVar9 - local_40;
        uVar9 = (((int)uVar9 >> 0x1f) - iStack_3c) - (uint)(uVar9 < local_40);
        uVar1 = *param_1;
        if ((int)((uVar7 - uVar9) - (uint)(uVar4 < uVar5)) < 0 !=
            (SBORROW4(uVar7,uVar9) != SBORROW4(uVar7 - uVar9,(uint)(uVar4 < uVar5)))) {
          uVar5 = uVar4;
          uVar9 = uVar7;
        }
        lVar13 = FUN_00011b10(param_1,uVar2);
        iVar6 = FUN_00012354(uVar1,param_3,uVar5,uVar1,lVar13 + CONCAT44(iStack_3c,local_40));
        if (iVar6 < 0) {
          pcVar3 = "failed to read cluster %#x";
          goto LAB_000123bc;
        }
        param_3 = param_3 + uVar5;
        uVar2 = FUN_00011b3c(param_1,param_2,uVar2);
        uVar7 = (uVar7 - uVar9) - (uint)(uVar4 < uVar5);
        local_40 = 0;
        iStack_3c = 0;
      }
      if (((-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) && (param_1[0x1a] == 0)) &&
         (*(char *)(param_1 + 0x1b) == '\0')) {
        FUN_00013cd2(param_2);
      }
      uVar2 = *(uint *)(param_2 + 0x30) - param_5;
      uVar7 = (*(int *)(param_2 + 0x34) - param_6) - (uint)(*(uint *)(param_2 + 0x30) < param_5);
      bVar10 = uVar7 <= uVar8;
      if (uVar8 == uVar7) {
        bVar10 = uVar2 <= uVar11;
      }
      if (!bVar10) {
        uVar2 = uVar11;
      }
      iVar6 = uVar2 - uVar4;
    }
  }
  return iVar6;
}
