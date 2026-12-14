// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012158，操作全局量 DAT_0001561c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012678
// 地址：0x12678
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012678(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;

  if (*(int *)(param_2 + 0x20098) == 0) {
    FUN_00012158(param_2);
  }
  uVar7 = (uint)*param_1;
  if (uVar7 < 0x5b) {
    if ((uVar7 < 0x41) && (0xb < uVar7 - 0x2e)) {
      return 0;
    }
  }
  else if (0x19 < uVar7 - 0x61) {
    return 0;
  }
  bVar1 = param_1[1];
  uVar6 = (uint)bVar1;
  if (uVar6 < 0x5b) {
    if ((uVar6 < 0x41) && (0xb < uVar6 - 0x2e)) {
      return 0;
    }
    bVar2 = *(byte *)(param_2 + 0x2008e);
  }
  else {
    if (0x19 < uVar6 - 0x61) {
      return 0;
    }
    bVar2 = *(byte *)(param_2 + 0x2008e);
  }
  if ((bVar2 == uVar7) && (*(byte *)(param_2 + 0x2008f) == uVar6)) {
    return 1;
  }
  iVar9 = 0;
  pbVar8 = param_1 + -1;
  uVar7 = 0;
  *(byte *)(param_2 + 0x2008e) = *param_1;
  puVar3 = &DAT_0001561c;
  *(byte *)(param_2 + 0x2008f) = bVar1;
  do {
    pbVar8 = pbVar8 + 1;
    uVar6 = (uint)*pbVar8;
    if (uVar6 < 0x61) {
      if (uVar6 < 0x41) {
        iVar5 = uVar6 - 0x2e;
      }
      else {
        iVar5 = uVar6 - 0x35;
      }
    }
    else {
      iVar5 = uVar6 - 0x3b;
    }
    uVar6 = 0;
    do {
      if ((iVar5 >> (uVar6 & 0xff)) << 0x1f < 0) {
        uVar7 = uVar7 | puVar3[uVar6];
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 6);
    iVar9 = iVar9 + 6;
    puVar3 = puVar3 + 6;
  } while (iVar9 != 0xc);
  iVar9 = param_2 + 0x88;
  uVar6 = *(uint *)(param_2 + 0x20090) ^ uVar7;
  do {
    uVar4 = (*(uint *)(iVar9 + -8) ^ *(uint *)(iVar9 + -4)) & uVar6;
    *(uint *)(iVar9 + -8) = *(uint *)(iVar9 + -8) ^ uVar4;
    *(uint *)(iVar9 + -4) = *(uint *)(iVar9 + -4) ^ uVar4;
    iVar9 = iVar9 + 8;
  } while (iVar9 != param_2 + 0x8088);
  do {
    uVar4 = (*(uint *)(iVar9 + -8) ^ *(uint *)(iVar9 + -4)) & uVar6;
    *(uint *)(iVar9 + -8) = *(uint *)(iVar9 + -8) ^ uVar4;
    *(uint *)(iVar9 + -4) = *(uint *)(iVar9 + -4) ^ uVar4;
    iVar9 = iVar9 + 8;
  } while (iVar9 != param_2 + 0x10088);
  iVar5 = param_2 + 0x18088;
  do {
    uVar4 = (*(uint *)(iVar9 + -8) ^ *(uint *)(iVar9 + -4)) & uVar6;
    *(uint *)(iVar9 + -8) = *(uint *)(iVar9 + -8) ^ uVar4;
    *(uint *)(iVar9 + -4) = *(uint *)(iVar9 + -4) ^ uVar4;
    iVar9 = iVar9 + 8;
  } while (iVar5 != iVar9);
  do {
    uVar4 = (*(uint *)(iVar5 + -8) ^ *(uint *)(iVar5 + -4)) & uVar6;
    *(uint *)(iVar5 + -8) = *(uint *)(iVar5 + -8) ^ uVar4;
    *(uint *)(iVar5 + -4) = *(uint *)(iVar5 + -4) ^ uVar4;
    iVar5 = iVar5 + 8;
  } while (param_2 + 0x20088 != iVar5);
  *(uint *)(param_2 + 0x20090) = uVar7;
  return 1;
}
