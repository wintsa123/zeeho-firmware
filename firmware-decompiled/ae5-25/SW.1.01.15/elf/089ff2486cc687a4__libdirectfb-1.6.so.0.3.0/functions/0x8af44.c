// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008afda、LAB_0008afce，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008af44
// 地址：0x8af44
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008af44(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  uVar5 = *(uint *)(param_1 + 0xf0);
  uVar7 = *(uint *)(param_1 + 0x80);
  uVar9 = (uint)*(byte *)(param_1 + 0xd6);
  uVar10 = uVar5 & 0xff00ff;
  pbVar6 = *(byte **)(param_1 + 0xe4);
  puVar4 = *(uint **)(param_1 + 0xd8);
  do {
    if (uVar7 == 0) {
      return;
    }
    uVar8 = uVar7 & 7;
    switch(uVar8) {
    case 1:
      iVar11 = 4;
      iVar12 = 1;
      goto LAB_0008afda;
    case 2:
      iVar11 = 8;
      iVar12 = 2;
      goto LAB_0008afce;
    case 3:
      iVar11 = 0xc;
      iVar12 = 3;
      goto LAB_0008afc2;
    case 4:
      iVar11 = 0x10;
      iVar12 = 4;
      goto LAB_0008afb4;
    case 5:
      iVar11 = 0x14;
      iVar12 = 5;
      goto LAB_0008afa6;
    case 6:
      iVar11 = 0x18;
      iVar12 = 6;
      goto LAB_0008af98;
    case 7:
      iVar11 = 0x1c;
      iVar12 = 7;
      break;
    default:
      uVar1 = (uint)pbVar6[7];
      if (uVar1 == 0) {
        iVar12 = 8;
        iVar11 = 0x20;
        uVar8 = 8;
      }
      else if (uVar1 == 0xff) {
        iVar12 = 8;
        uVar8 = 8;
        iVar11 = 0x20;
        puVar4[7] = uVar5;
      }
      else {
        uVar3 = puVar4[7];
        uVar2 = (uVar3 >> 0x18) - uVar1;
        iVar12 = 8;
        uVar8 = 8;
        iVar11 = 0x20;
        puVar4[7] = ((0xff - uVar1) * ((uVar3 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar2 & ~((int)uVar2 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar3 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
    uVar1 = (uint)pbVar6[6];
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        puVar4[6] = uVar5;
      }
      else {
        uVar2 = puVar4[6];
        uVar3 = (uVar2 >> 0x18) - uVar1;
        puVar4[6] = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
LAB_0008af98:
    uVar1 = (uint)pbVar6[5];
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        puVar4[5] = uVar5;
      }
      else {
        uVar2 = puVar4[5];
        uVar3 = (uVar2 >> 0x18) - uVar1;
        puVar4[5] = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
LAB_0008afa6:
    uVar1 = (uint)pbVar6[4];
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        puVar4[4] = uVar5;
      }
      else {
        uVar2 = puVar4[4];
        uVar3 = (uVar2 >> 0x18) - uVar1;
        puVar4[4] = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
LAB_0008afb4:
    uVar1 = (uint)pbVar6[3];
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        puVar4[3] = uVar5;
      }
      else {
        uVar2 = puVar4[3];
        uVar3 = (uVar2 >> 0x18) - uVar1;
        puVar4[3] = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
LAB_0008afc2:
    uVar1 = (uint)pbVar6[2];
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        puVar4[2] = uVar5;
      }
      else {
        uVar2 = puVar4[2];
        uVar3 = (uVar2 >> 0x18) - uVar1;
        puVar4[2] = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
LAB_0008afce:
    uVar1 = (uint)pbVar6[1];
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        puVar4[1] = uVar5;
      }
      else {
        uVar2 = puVar4[1];
        uVar3 = (uVar2 >> 0x18) - uVar1;
        puVar4[1] = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                    (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                    ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
LAB_0008afda:
    uVar1 = (uint)*pbVar6;
    if (uVar1 != 0) {
      if (uVar1 == 0xff) {
        *puVar4 = uVar5;
      }
      else {
        uVar2 = *puVar4;
        uVar3 = (uVar2 >> 0x18) - uVar1;
        *puVar4 = ((0xff - uVar1) * ((uVar2 & 0xffff) >> 8) + uVar1 * uVar9 + uVar9 & 0xff00) +
                  (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x1000000 +
                  ((0xff - uVar1) * (uVar2 & 0xff00ff) + uVar1 * uVar10 + uVar10 >> 8 & 0xff00ff);
      }
    }
    uVar7 = uVar7 - uVar8;
    puVar4 = (uint *)((int)puVar4 + iVar11);
    pbVar6 = pbVar6 + iVar12;
  } while( true );
}
