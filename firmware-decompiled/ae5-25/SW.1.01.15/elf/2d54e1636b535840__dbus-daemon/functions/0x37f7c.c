// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030cb4、FUN_00031220、thunk_FUN_000307cc，操作全局量 LAB_00037fce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037f7c
// 地址：0x37f7c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00037f7c(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;

  pbVar4 = (byte *)*param_2;
  iVar6 = param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 4);
  pbVar1 = pbVar4;
  do {
    if (pbVar1 == pbVar4 + iVar6) {
      return 1;
    }
    uVar5 = (uint)*pbVar1;
    uVar3 = uVar5 - 0x2d;
    if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_00037fce:
      iVar2 = FUN_00030cb4(param_1,uVar5);
    }
    else {
      bVar10 = 0x5e < uVar5;
      bVar8 = uVar5 == 0x5f;
      if (!bVar8) {
        bVar10 = 0xb < uVar3;
      }
      bVar9 = uVar3 == 0xc;
      if (!bVar10 || (bVar8 || bVar9)) {
        uVar3 = 1;
      }
      if (bVar10 && (!bVar8 && !bVar9)) {
        uVar3 = 0;
      }
      if (uVar5 == 0x5c) {
        uVar3 = uVar3 | 1;
      }
      if (uVar5 == 0x2a) {
        uVar3 = uVar3 | 1;
      }
      if (uVar3 != 0) goto LAB_00037fce;
      iVar2 = FUN_00030cb4(param_1,0x25);
      if (iVar2 == 0) break;
      iVar2 = FUN_00031220(param_1,*pbVar1);
    }
    pbVar1 = pbVar1 + 1;
  } while (iVar2 != 0);
  thunk_FUN_000307cc(param_1,uVar7);
  return 0;
}
