// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00022034，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021fd4
// 地址：0x21fd4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00021fd4(int param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;

  puVar10 = *(ushort **)(param_1 + 4);
  puVar1 = (ushort *)(*(int *)(param_1 + 8) + -7 + (int)puVar10);
  if (puVar1 <= puVar10) {
    return 0;
  }
  iVar9 = 0;
  iVar8 = 0;
  puVar7 = puVar10;
  do {
    iVar3 = 0;
    puVar4 = puVar7;
    do {
      uVar6 = (int)puVar1 - (int)puVar4;
      if ((ushort)(*puVar4 << 8 | *puVar4 >> 8 & 0xfff6) != 0xfff0) {
        if ((puVar7 == puVar10) && (iVar9 = iVar3, iVar8 < iVar3)) {
          iVar8 = iVar3;
        }
        goto LAB_00022034;
      }
      uVar5 = *(uint *)((int)puVar4 + 3);
      uVar5 = ((uVar5 & 3) << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8) >>
              0xd;
      if (uVar5 < 7) break;
      if ((int)uVar5 < (int)uVar6) {
        uVar6 = uVar5;
      }
      puVar4 = (ushort *)((int)puVar4 + uVar6);
      iVar3 = iVar3 + 1;
    } while (puVar4 < puVar1);
    if (iVar8 < iVar3) {
      iVar8 = iVar3;
    }
    if (puVar7 == puVar10) {
      iVar9 = iVar3;
    }
LAB_00022034:
    puVar7 = (ushort *)((int)puVar4 + 1);
    if (puVar1 <= puVar7) {
      if (iVar9 < 3) {
        if (iVar8 < 0x65) {
          if (iVar8 < 3) {
            uVar2 = 0;
            if (iVar8 != 0) {
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 0x19;
          }
        }
        else {
          uVar2 = 0x32;
        }
      }
      else {
        uVar2 = 0x33;
      }
      return uVar2;
    }
  } while( true );
}
