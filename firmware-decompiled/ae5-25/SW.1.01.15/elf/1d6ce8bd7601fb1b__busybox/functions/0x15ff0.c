// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e290、CARRY4、SBORROW4，操作全局量 LAB_00016068、LAB_000161ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015ff0
// 地址：0x15ff0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00015ff0(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;

  pbVar6 = *(byte **)(param_1 + 4);
  if (pbVar6 == *(byte **)(param_1 + 0x68)) {
    uVar4 = FUN_0008e290();
  }
  else {
    *(byte **)(param_1 + 4) = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
  }
  if ((uVar4 - 0x2b & 0xfffffffd) == 0) {
    pbVar6 = *(byte **)(param_1 + 4);
    bVar2 = uVar4 == 0x2d;
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_0008e290(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar4 = (uint)*pbVar6;
    }
    uVar7 = uVar4 - 0x30;
    if (param_2 == 0 || uVar7 < 10) goto LAB_00016068;
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_000161ae:
      uVar7 = 0;
      iVar11 = -0x80000000;
      goto LAB_00016058;
    }
    iVar8 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar8;
  }
  else {
    uVar7 = uVar4 - 0x30;
    bVar2 = false;
LAB_00016068:
    if (uVar7 < 10) {
      pbVar6 = *(byte **)(param_1 + 0x68);
      uVar7 = 0;
      do {
        while( true ) {
          pbVar9 = *(byte **)(param_1 + 4);
          uVar7 = (uVar7 * 10 + uVar4) - 0x30;
          if (pbVar9 != pbVar6) break;
          uVar4 = FUN_0008e290(param_1);
          uVar10 = uVar4 - 0x30;
          if (0xccccccb < (int)uVar7 || 9 < uVar10) goto LAB_000160aa;
          pbVar6 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar4 = (uint)*pbVar9;
        uVar10 = uVar4 - 0x30;
      } while ((int)uVar7 < 0xccccccc && uVar10 < 10);
LAB_000160aa:
      iVar11 = (int)uVar7 >> 0x1f;
      if (uVar10 < 10) {
        pbVar6 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            bVar12 = CARRY4(uVar7,uVar7);
            uVar10 = uVar7 * 2;
            bVar13 = CARRY4(uVar7 * 4,uVar7);
            uVar3 = uVar7 * 5;
            uVar1 = uVar7 * 10;
            pbVar9 = *(byte **)(param_1 + 4);
            uVar5 = uVar1 + uVar4;
            uVar7 = uVar5 - 0x30;
            iVar11 = (iVar11 * 5 + (uint)bVar12 * 2 + (uint)CARRY4(uVar10,uVar10) + (uint)bVar13) *
                     2 + (uint)CARRY4(uVar3,uVar3) +
                     ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4) + -1 + (uint)(0x2f < uVar5);
            if (pbVar9 != pbVar6) break;
            uVar4 = FUN_0008e290(param_1);
            uVar10 = uVar4 - 0x30;
            if (9 < uVar10 ||
                (int)((0x147ae14 - iVar11) - (uint)(0x7ae147ad < uVar7)) < 0 !=
                (SBORROW4(0x147ae14,iVar11) !=
                SBORROW4(0x147ae14 - iVar11,(uint)(0x7ae147ad < uVar7)))) goto joined_r0x0001610a;
            pbVar6 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar4 = (uint)*pbVar9;
          uVar10 = uVar4 - 0x30;
        } while (uVar10 < 10 &&
                 (int)((0x147ae14 - iVar11) - (uint)(0x7ae147ad < uVar7)) < 0 ==
                 (SBORROW4(0x147ae14,iVar11) !=
                 SBORROW4(0x147ae14 - iVar11,(uint)(0x7ae147ad < uVar7))));
joined_r0x0001610a:
        while (uVar10 < 10) {
          while( true ) {
            pbVar6 = *(byte **)(param_1 + 4);
            if (pbVar6 == *(byte **)(param_1 + 0x68)) break;
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            if (9 < *pbVar6 - 0x30) goto LAB_00016122;
          }
          iVar8 = FUN_0008e290(param_1);
          uVar10 = iVar8 - 0x30;
        }
      }
LAB_00016122:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (bVar2) {
        return CONCAT44(-iVar11 - (uint)(uVar7 != 0),-uVar7);
      }
      goto LAB_00016058;
    }
    if (*(int *)(param_1 + 0x74) < 0) goto LAB_000161ae;
    iVar8 = *(int *)(param_1 + 4);
  }
  uVar7 = 0;
  iVar11 = -0x80000000;
  *(int *)(param_1 + 4) = iVar8 + -1;
LAB_00016058:
  return CONCAT44(iVar11,uVar7);
}
