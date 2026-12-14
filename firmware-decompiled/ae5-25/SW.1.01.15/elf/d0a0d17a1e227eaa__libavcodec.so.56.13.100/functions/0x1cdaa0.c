// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e24、0x1e54。
// 名称：FUN_001cdaa0
// 地址：0x1cdaa0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001cdaa0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  iVar3 = *(int *)(param_1 + 0x88);
  uVar6 = *(uint *)(iVar3 + 0xd4);
  puVar4 = (undefined1 *)(param_1 + 0x1e24);
  iVar2 = *(int *)(iVar3 + 0xcc);
  uVar1 = *(uint *)(iVar3 + 0xdc);
  uVar5 = *(uint *)(iVar2 + (uVar6 >> 3));
  uVar9 = uVar6 + 8;
  if (uVar1 <= uVar6 + 8) {
    uVar9 = uVar1;
  }
  *(uint *)(iVar3 + 0xd4) = uVar9;
  uVar9 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar6 & 7)) >> 0x18;
  do {
    if (uVar9 == 0) {
      *(undefined1 *)(param_1 + 0x1e54) = 1;
      uVar6 = *(uint *)(iVar3 + 0xd4);
      uVar7 = *(uint *)(iVar2 + (uVar6 >> 3));
      uVar5 = uVar6 + 8;
      if (uVar1 <= uVar6 + 8) {
        uVar5 = uVar1;
      }
      *(uint *)(iVar3 + 0xd4) = uVar5;
      uVar8 = uVar5 + 8;
      if (uVar1 <= uVar5 + 8) {
        uVar8 = uVar1;
      }
      *puVar4 = (char)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) << (uVar6 & 7)) >> 0x18);
      uVar7 = *(uint *)(iVar2 + (uVar5 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar8;
      uVar6 = uVar8 + 8;
      if (uVar1 <= uVar8 + 8) {
        uVar6 = uVar1;
      }
      puVar4[1] = (char)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar5 & 7)) >> 0x18);
      uVar7 = *(uint *)(iVar2 + (uVar8 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar6;
      uVar5 = uVar6 + 8;
      if (uVar1 <= uVar6 + 8) {
        uVar5 = uVar1;
      }
      puVar4[2] = (char)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar8 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar6 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar5;
      uVar7 = uVar5 + 8;
      if (uVar1 <= uVar5 + 8) {
        uVar7 = uVar1;
      }
      puVar4[3] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar6 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar5 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar7;
      uVar6 = uVar7 + 8;
      if (uVar1 <= uVar7 + 8) {
        uVar6 = uVar1;
      }
      puVar4[4] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar5 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar7 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar6;
      uVar5 = uVar6 + 8;
      if (uVar1 <= uVar6 + 8) {
        uVar5 = uVar1;
      }
      puVar4[5] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar7 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar6 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar5;
      uVar7 = uVar5 + 8;
      if (uVar1 <= uVar5 + 8) {
        uVar7 = uVar1;
      }
      puVar4[6] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar6 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar5 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar7;
      uVar6 = uVar7 + 8;
      if (uVar1 <= uVar7 + 8) {
        uVar6 = uVar1;
      }
      puVar4[7] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar5 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar7 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar6;
      uVar5 = uVar6 + 8;
      if (uVar1 <= uVar6 + 8) {
        uVar5 = uVar1;
      }
      puVar4[8] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar7 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar6 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar5;
      uVar7 = uVar5 + 8;
      if (uVar1 <= uVar5 + 8) {
        uVar7 = uVar1;
      }
      puVar4[9] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar6 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar5 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar7;
      uVar6 = uVar7 + 8;
      if (uVar1 <= uVar7 + 8) {
        uVar6 = uVar1;
      }
      puVar4[10] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                            (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar5 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar7 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar6;
      uVar5 = uVar6 + 8;
      if (uVar1 <= uVar6 + 8) {
        uVar5 = uVar1;
      }
      puVar4[0xb] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                             (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar7 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar6 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar5;
      uVar7 = uVar5 + 8;
      if (uVar1 <= uVar5 + 8) {
        uVar7 = uVar1;
      }
      puVar4[0xc] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                             (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar6 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar5 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar7;
      uVar6 = uVar7 + 8;
      if (uVar1 <= uVar7 + 8) {
        uVar6 = uVar1;
      }
      puVar4[0xd] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                             (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar5 & 7)) >> 0x18);
      uVar8 = *(uint *)(iVar2 + (uVar7 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar6;
      uVar5 = uVar6 + 8;
      if (uVar1 <= uVar6 + 8) {
        uVar5 = uVar1;
      }
      puVar4[0xe] = (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                             (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar7 & 7)) >> 0x18);
      uVar7 = *(uint *)(iVar2 + (uVar6 >> 3));
      *(uint *)(iVar3 + 0xd4) = uVar5;
      puVar4[0xf] = (char)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar6 & 7)) >> 0x18);
    }
    else if (uVar9 == 1) {
      uVar6 = *(int *)(iVar3 + 0xd4) + 0x10;
      uVar5 = *(uint *)(iVar3 + 0xdc);
      if (uVar6 <= *(uint *)(iVar3 + 0xdc)) {
        uVar5 = uVar6;
      }
      *(uint *)(iVar3 + 0xd4) = uVar5;
    }
    else if (uVar9 == 2) {
      uVar6 = *(int *)(iVar3 + 0xd4) + 0x20;
      uVar5 = *(uint *)(iVar3 + 0xdc);
      if (uVar6 <= *(uint *)(iVar3 + 0xdc)) {
        uVar5 = uVar6;
      }
      *(uint *)(iVar3 + 0xd4) = uVar5;
    }
    puVar4 = puVar4 + 0x10;
  } while ((undefined1 *)(param_1 + 0x1e54) != puVar4);
  return;
}
