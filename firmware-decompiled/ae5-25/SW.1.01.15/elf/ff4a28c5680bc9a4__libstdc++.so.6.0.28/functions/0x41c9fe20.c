// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9de9c、FUN_41c9f628、FUN_41c9db84，操作全局量 UNK_41d62980，根据条件分支处理，包含循环遍历。
// 名称：FUN_41c9fe20
// 地址：0x41c9fe20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9fe20(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;

  pbVar7 = *(byte **)(param_1 + 0xc);
  if (*pbVar7 == 0) {
    bVar10 = 0;
    uVar11 = 0;
  }
  else {
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
    bVar10 = *pbVar7;
    uVar11 = 0;
    if (pbVar7[1] != 0) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar11 = (uint)pbVar7[1];
      if (bVar10 == 0x76) {
        if ((uVar11 - 0x30 & 0xff) < 10) {
          iVar6 = FUN_41c9de9c();
          iVar2 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar2) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x10);
          iVar8 = iVar5 + iVar2 * 0x10;
          *(undefined4 *)(iVar8 + 4) = 0;
          *(int *)(param_1 + 0x14) = iVar2 + 1;
          if (iVar6 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar8 + 4) = 0;
          *(undefined4 *)(iVar5 + iVar2 * 0x10) = 0x33;
          *(uint *)(iVar8 + 8) = uVar11 - 0x30;
          *(int *)(iVar8 + 0xc) = iVar6;
          return iVar8;
        }
      }
      else if (uVar11 == 0x76 && bVar10 == 99) {
        uVar9 = *(undefined4 *)(param_1 + 0x34);
        *(uint *)(param_1 + 0x34) = (uint)(*(int *)(param_1 + 0x30) == 0);
        uVar3 = FUN_41c9f628();
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar6 = FUN_41c9db84(param_1,0x34,uVar3);
        }
        else {
          iVar6 = FUN_41c9db84(param_1,0x35,uVar3,0);
        }
        *(undefined4 *)(param_1 + 0x34) = uVar9;
        return iVar6;
      }
    }
  }
  iVar6 = 0;
  iVar2 = 0x43;
  do {
    iVar8 = iVar6 + (iVar2 - iVar6) / 2;
    bVar1 = **(byte **)(&UNK_41d62980 + iVar8 * 0x10);
    bVar12 = bVar10 <= bVar1;
    if ((bVar1 == bVar10) &&
       (uVar4 = (uint)(*(byte **)(&UNK_41d62980 + iVar8 * 0x10))[1], bVar12 = uVar11 <= uVar4,
       uVar4 == uVar11)) {
      iVar6 = *(int *)(param_1 + 0x14);
      if (iVar6 < *(int *)(param_1 + 0x18)) {
        iVar5 = *(int *)(param_1 + 0x10);
        iVar2 = iVar5 + iVar6 * 0x10;
        *(undefined4 *)(iVar2 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(undefined4 *)(iVar5 + iVar6 * 0x10) = 0x32;
        *(undefined **)(iVar2 + 8) = &UNK_41d62980 + iVar8 * 0x10;
        return iVar2;
      }
      return 0;
    }
    if (!bVar12) {
      iVar6 = iVar8 + 1;
      iVar8 = iVar2;
    }
    iVar2 = iVar8;
  } while (iVar6 != iVar8);
  return 0;
}
