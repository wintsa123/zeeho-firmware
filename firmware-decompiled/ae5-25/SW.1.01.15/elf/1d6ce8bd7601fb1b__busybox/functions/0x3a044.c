// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039f04，操作全局量 LAB_0003a0ac、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a044
// 地址：0x3a044
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003a044(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  uVar1 = 0xffffffff;
  iVar10 = 0;
  if (*(ushort *)(param_1 + 2) == 0) {
    iVar3 = 3;
    iVar5 = 0x8a;
  }
  else {
    iVar3 = 4;
    iVar5 = 7;
  }
  iVar8 = param_1 + 6;
  uVar7 = (uint)*(ushort *)(param_1 + 2);
  iVar11 = 0;
  iVar4 = param_2;
  do {
    if (param_2 < iVar10) {
      return;
    }
    uVar9 = (uint)*(ushort *)(iVar8 + iVar10 * 4);
    iVar6 = iVar11 + 1;
    if (iVar6 < iVar5) {
      if (uVar7 != uVar9) {
        if (iVar3 <= iVar6) goto LAB_0003a0ac;
        iVar4 = uVar7 << 2;
        do {
          iVar3 = DAT_000d9a80 + iVar4;
          FUN_00039f04(*(undefined2 *)(iVar3 + 0x1364),*(undefined2 *)(iVar3 + 0x1366),iVar4,iVar3,
                       param_1,iVar4,param_3);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        if (uVar9 != 0) goto LAB_0003a12a;
        goto LAB_0003a0ea;
      }
    }
    else {
LAB_0003a0ac:
      if (uVar7 == 0) {
        if (iVar6 < 0xb) {
          FUN_00039f04(*(undefined2 *)(DAT_000d9a80 + 0x13a8),*(undefined2 *)(DAT_000d9a80 + 0x13aa)
                       ,0x13a8,DAT_000d9a80,param_1,iVar4,param_3);
          uVar2 = 3;
          iVar6 = iVar11 + -2;
        }
        else {
          FUN_00039f04(*(undefined2 *)(DAT_000d9a80 + 0x13ac),*(undefined2 *)(DAT_000d9a80 + 0x13ae)
                       ,0x13ac,DAT_000d9a80,param_1,iVar4,param_3);
          uVar2 = 7;
          iVar6 = iVar11 + -10;
        }
      }
      else {
        if (uVar1 != uVar7) {
          iVar3 = DAT_000d9a80 + uVar7 * 4;
          FUN_00039f04(*(undefined2 *)(iVar3 + 0x1364),*(undefined2 *)(iVar3 + 0x1366),0x1364,iVar3,
                       param_1,iVar4,param_3);
          iVar6 = iVar11;
        }
        FUN_00039f04(*(undefined2 *)(DAT_000d9a80 + 0x13a4),*(undefined2 *)(DAT_000d9a80 + 0x13a6),
                     0x13a4,DAT_000d9a80,param_1,iVar4,param_3);
        uVar2 = 2;
        iVar6 = iVar6 + -3;
      }
      FUN_00039f04(iVar6,uVar2);
      if (uVar9 == 0) {
LAB_0003a0ea:
        iVar3 = 3;
        iVar5 = 0x8a;
      }
      else if (uVar7 == uVar9) {
        iVar3 = 3;
        iVar5 = 6;
      }
      else {
LAB_0003a12a:
        iVar3 = 4;
        iVar5 = 7;
      }
      iVar6 = 0;
      uVar1 = uVar7;
    }
    iVar10 = iVar10 + 1;
    uVar7 = uVar9;
    iVar11 = iVar6;
  } while( true );
}
