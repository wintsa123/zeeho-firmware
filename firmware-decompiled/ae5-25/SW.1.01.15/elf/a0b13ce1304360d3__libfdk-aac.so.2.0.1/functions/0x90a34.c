// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0009c230、FUN_0009cfb4、FUN_0008f918、FUN_0009427c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090a34
// 地址：0x90a34
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00090a34(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;

  iVar11 = 0x20;
  if (param_1 != (undefined4 *)0x0 && param_2 != 0) {
    param_1[0x1737] = param_3;
    param_1[0x1736] = 1;
    param_1[0x1738] = param_4;
    FUN_000a8b30(param_1 + 0xf19,0x2000);
    param_1[0x1719] = 0xf;
    FUN_0009c230(param_1 + 0x1d8d,0,0x40,0x40,1);
    FUN_0009c230(param_1 + 0x1db7,0,0x40,0x40,1);
    FUN_0009cfb4(param_1 + 0x1de1,0,0x40);
    iVar11 = *(int *)(param_2 + 0x10);
    uVar4 = iVar11 - 1;
    if (3 < uVar4) {
      iVar11 = 2;
    }
    param_1[0x171a] = param_1[0x1738] * 6;
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    if (3 < uVar4) {
      *(int *)(param_2 + 0x10) = iVar11;
    }
    param_1[0x171b] = iVar11;
    iVar11 = FUN_0008f918(*param_1,*(undefined4 *)(param_2 + 0xc),uVar6);
    if (iVar11 == 0) {
      puVar10 = param_1 + 0xe71;
      iVar11 = 0;
      puVar12 = puVar10;
      while( true ) {
        iVar2 = FUN_0009427c(iVar11,param_5);
        iVar3 = FUN_00094288(iVar11,param_5);
        piVar7 = puVar12 + 0x28;
        iVar5 = iVar2 + 0x2380;
        do {
          *piVar7 = iVar2;
          iVar2 = iVar2 + 0x11c;
          piVar7[1] = iVar3;
          piVar7 = piVar7 + 4;
          iVar3 = iVar3 + 0x11c;
        } while (iVar2 != iVar5);
        puVar8 = puVar12;
        puVar1 = puVar10 + -0xb18;
        do {
          puVar9 = puVar1;
          *puVar8 = puVar9;
          puVar8[1] = puVar9 + 0x47;
          puVar8 = puVar8 + 4;
          puVar1 = puVar9 + 0x11c;
        } while (puVar9 + 0x11c != puVar10);
        puVar12 = puVar12 + 2;
        puVar10 = puVar9 + 0x1aa;
        if (iVar11 != 0) break;
        iVar11 = 1;
      }
      FUN_000a8b30(param_1 + 0x359,0x2c60);
      FUN_000a8b30(param_1 + 1,0xd60);
      param_1[1] = iVar11;
      FUN_000a8b30(param_1 + 0x171c,0x14);
      FUN_000a8b30(param_1 + 0x1721,0x50);
      return 0;
    }
  }
  return iVar11;
}
