// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00067b6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067b20
// 地址：0x67b20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00067b20(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_11;

  pbVar10 = (byte *)((int)register0x00000054 + -0x10);
  iVar2 = 8;
  pbVar7 = &local_11;
  do {
    uVar8 = param_3;
    pbVar9 = pbVar7;
    param_3 = uVar8 >> 8 | param_4 << 0x18;
    param_4 = param_4 >> 8;
    *pbVar9 = (byte)uVar8;
    iVar2 = iVar2 + -1;
    pbVar7 = pbVar9 + -1;
  } while (param_3 != 0 || param_4 != 0);
  iVar1 = -iVar2 + 8;
  if (iVar1 == 0) {
    if (param_1 == (undefined1 *)0x0) {
      return 1;
    }
    *param_1 = 0;
    return 1;
  }
  uVar5 = (uVar8 & 0xff) >> 7;
  if (param_5 != 0) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    uVar5 = 0;
    iVar1 = 9 - iVar2;
    uVar8 = 0;
    goto LAB_00067b6a;
  }
  if (param_5 != 0) {
    if (0x80 < (uVar8 & 0xff)) {
      iVar1 = 9 - iVar2;
      uVar5 = 1;
      uVar8 = 0xff;
      goto LAB_00067b6a;
    }
    if ((uVar8 & 0xff) != 0x80) {
      uVar5 = 1;
      uVar8 = 0xff;
      goto LAB_00067b6a;
    }
    if (iVar1 != 1) {
      pbVar7 = pbVar9 + -iVar2 + 7;
      bVar4 = 0;
      do {
        pbVar9 = pbVar9 + 1;
        bVar4 = bVar4 | *pbVar9;
      } while (pbVar7 != pbVar9);
      if (bVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0xff;
      }
      uVar5 = uVar8 & 1;
      iVar1 = iVar1 + uVar5;
      goto LAB_00067b6a;
    }
  }
  uVar5 = 0;
  uVar8 = uVar5;
LAB_00067b6a:
  if (param_1 == (undefined1 *)0x0) {
    return iVar1;
  }
  puVar6 = param_1 + iVar1;
  *param_1 = (char)uVar8;
  puVar3 = puVar6 + ~(7U - iVar2);
  do {
    pbVar10 = pbVar10 + -1;
    uVar5 = uVar5 + (*pbVar10 ^ uVar8);
    puVar6 = puVar6 + -1;
    *puVar6 = (char)uVar5;
    uVar5 = uVar5 >> 8;
  } while (puVar6 != puVar3);
  return iVar1;
}
