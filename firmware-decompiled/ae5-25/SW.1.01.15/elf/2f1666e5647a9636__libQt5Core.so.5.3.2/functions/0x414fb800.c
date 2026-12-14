// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fb042、FUN_414fb6d8、FUN_414fa9d0、FUN_414fb544、FUN_414fb694，操作全局量 LAB_414fb90e，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fb800
// 地址：0x414fb800
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414fb800(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_30;
  undefined4 local_2c;

  puVar4 = *(uint **)(param_1 + 0x14);
  if (1 < *puVar4) {
    if ((puVar4[2] & 0x7fffffff) == 0) {
      uVar1 = FUN_414fb042(0,2);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
    }
    else {
      FUN_414fb6d8(param_1 + 0x14,puVar4[1],puVar4[2] & 0x7fffffff,0);
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  iVar7 = *(int *)(iVar2 + 4);
  iVar2 = FUN_414fa9d0(iVar2 + *(int *)(iVar2 + 0xc) + -8 + iVar7 * 8,&local_30);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(int *)(param_1 + 0x24) = iVar7 / 3;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x24); iVar2 = iVar2 + 1) {
      iVar7 = *(int *)(param_1 + 0x14);
      iVar10 = iVar2 * 0x18;
      iVar8 = *(int *)(iVar7 + 0xc);
      iVar11 = iVar10 + 0x10;
      FUN_414fb544(param_1 + 0x20);
      iVar9 = param_1 + 0x1c;
      *(undefined4 *)
       (*(int *)(param_1 + 0x20) + iVar2 * 4 + *(int *)(*(int *)(param_1 + 0x20) + 0xc)) =
           *(undefined4 *)(iVar8 + iVar11 + iVar7);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_414fb694(iVar9);
        *puVar3 = 0;
        iVar7 = FUN_414fb694(iVar9);
        iVar8 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar8 + 0xc);
        *(undefined4 *)(iVar7 + 4) = 0;
        iVar7 = FUN_414fb694(iVar9);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar10 + iVar8);
        iVar8 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar8 + 0xc);
        iVar7 = FUN_414fb694(iVar9);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar10 + iVar8 + 4);
        iVar8 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar8 + 0xc);
        iVar7 = FUN_414fb694(iVar9);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar10 + 8 + iVar8);
        iVar8 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar8 + 0xc);
        iVar7 = FUN_414fb694(iVar9);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar10 + iVar8 + 0xc);
        iVar8 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar8 + 0xc);
        iVar7 = FUN_414fb694(iVar9);
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar10 + 0x10 + iVar8);
        iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0x10 + *(int *)(param_1 + 0x14);
        iVar7 = FUN_414fb694(iVar9);
LAB_414fb90e:
        uVar1 = *(undefined4 *)(iVar8 + 4);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x14);
        iVar7 = *(int *)(iVar8 + 0xc);
        if (*(int *)(param_1 + 0x24) + -1 == iVar2) {
          iVar10 = *(int *)(iVar8 + 4);
          puVar3 = (undefined4 *)FUN_414fb6ca(iVar9,iVar2);
          *puVar3 = *(undefined4 *)(iVar7 + (iVar10 + -4) * 8 + iVar8);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar8 + 4);
          iVar11 = *(int *)(iVar8 + 0xc);
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar11 + (iVar10 + -4) * 8 + iVar8 + 4);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar8 + 4);
          iVar11 = *(int *)(iVar8 + 0xc);
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar11 + (iVar10 + -3) * 8 + iVar8);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar8 + 4);
          iVar11 = *(int *)(iVar8 + 0xc);
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar11 + (iVar10 + -3) * 8 + iVar8 + 4);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar8 + 4);
          iVar11 = *(int *)(iVar8 + 0xc);
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar11 + (iVar10 + -2) * 8 + iVar8);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar8 + 4);
          iVar11 = *(int *)(iVar8 + 0xc);
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar11 + (iVar10 + -2) * 8 + iVar8 + 4);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar8 + 4);
          iVar11 = *(int *)(iVar8 + 0xc);
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar11 + (iVar10 + -1) * 8 + iVar8);
          iVar8 = *(int *)(param_1 + 0x14);
          iVar8 = *(int *)(iVar8 + 0xc) + (*(int *)(iVar8 + 4) + -1) * 8 + iVar8;
          iVar7 = FUN_414fb6ca(iVar9,iVar2);
          goto LAB_414fb90e;
        }
        puVar3 = (undefined4 *)FUN_414fb6ca(iVar9,iVar2);
        iVar5 = *(int *)(param_1 + 0x14);
        *puVar3 = *(undefined4 *)(iVar8 + iVar7 + iVar10 + -8);
        iVar8 = *(int *)(iVar5 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar10 + -8 + iVar8 + iVar5 + 4);
        iVar5 = *(int *)(param_1 + 0x14);
        iVar8 = *(int *)(iVar5 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar5 + iVar8 + iVar10);
        iVar6 = *(int *)(param_1 + 0x14);
        iVar8 = *(int *)(iVar6 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        iVar5 = *(int *)(param_1 + 0x14);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + iVar8 + iVar10 + 4);
        iVar8 = *(int *)(iVar5 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar5 + iVar8 + iVar10 + 8);
        iVar5 = *(int *)(param_1 + 0x14);
        iVar8 = *(int *)(iVar5 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar10 + 8 + iVar8 + iVar5 + 4);
        iVar8 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar8 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar10 + iVar11 + iVar8);
        iVar10 = *(int *)(param_1 + 0x14);
        iVar8 = *(int *)(iVar10 + 0xc);
        iVar7 = FUN_414fb6ca(iVar9,iVar2);
        uVar1 = *(undefined4 *)(iVar11 + iVar8 + iVar10 + 4);
      }
      *(undefined4 *)(iVar7 + 0x1c) = uVar1;
    }
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  return;
}
