// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_00041280、LAB_0004119e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041150
// 地址：0x41150
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00041150(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint local_34;
  int local_30;
  int local_2c;

  if (*(int *)(param_1 + 8) < 1) {
    return 0;
  }
  uVar4 = 0xffffffff;
  uVar6 = 0xffffffff;
  pbVar3 = (byte *)(*(int *)(param_1 + 4) + -1);
  pbVar7 = (byte *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) + -1);
  iVar8 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  uVar9 = 0xffffffff;
  uVar10 = 0xffffffff;
  do {
    while( true ) {
      pbVar3 = pbVar3 + 1;
      uVar1 = uVar4 >> 0x18;
      uVar5 = uVar4 * 0x100;
      uVar4 = uVar5 + *pbVar3;
      uVar6 = (uVar6 << 8 | uVar1) + (uint)CARRY4(uVar5,(uint)*pbVar3);
      if ((uVar6 & 0xffff) == 0 && (uVar4 & 0xfc000000) == 0x80000000) break;
      if ((uVar6 & 0xffff) == 0 && (uVar4 & 0x80000000) == 0x80000000) {
        uVar1 = uVar4 >> 0x1a & 0x1f;
        if (uVar1 < local_34) goto LAB_00041280;
        local_34 = uVar1;
      }
LAB_0004119e:
      if (pbVar7 == pbVar3) goto LAB_00041246;
    }
    uVar1 = uVar4 >> 10 & 7;
    uVar5 = uVar4 >> 0x12 & 0xff;
    if ((uVar1 != uVar9 && uVar9 - 1 < 5) && (uVar1 < 6)) {
      local_30 = local_30 + 1;
      if (uVar5 != uVar10) {
LAB_0004120c:
        if (((uVar4 & 0x200) != 0) || ((uVar4 & 0x20) == 0)) goto LAB_00041220;
      }
LAB_00041280:
      iVar8 = iVar8 + 1;
      goto LAB_0004119e;
    }
    if (uVar5 == uVar10) goto LAB_00041280;
    if (uVar1 != 7) goto LAB_0004120c;
LAB_00041220:
    uVar9 = uVar1;
    uVar10 = uVar5;
    if (uVar1 != 0 && (uVar4 & 0x30000) == 0x20000) {
      local_2c = local_2c + 1;
      local_34 = 0;
      goto LAB_0004119e;
    }
    iVar8 = iVar8 + 1;
  } while (pbVar7 != pbVar3);
LAB_00041246:
  if ((local_30 + iVar8) * 2 + 3 < local_2c) {
    uVar2 = 0x32;
  }
  else if (iVar8 * 2 < local_2c) {
    uVar2 = 0x19;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
