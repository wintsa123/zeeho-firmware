// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038868、FUN_0001e600，操作全局量 LAB_000396d2、LAB_0003974e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000396cc
// 地址：0x396cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_000396cc(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;

  iVar4 = *param_1;
LAB_000396d2:
  do {
    if (param_2 == (byte *)0x0) {
      return (undefined4 *)0x0;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    pbVar3 = param_2;
    while( true ) {
      if ((int)(uVar2 << 0x16) < 0) {
        return (undefined4 *)0x0;
      }
      if (bVar1 == 0x9c || bVar1 == 0x42) break;
      if (bVar1 == 0x35) {
LAB_0003974e:
        puVar9 = (undefined4 *)
                 FUN_00038868(param_1,*(undefined1 *)(iVar4 + 0x42),0,*(undefined4 *)(pbVar3 + 8),
                              param_4);
        if (puVar9 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        goto LAB_00039762;
      }
      if (bVar1 == 0x9d) {
        if (pbVar3[0x26] == 0x35) goto LAB_0003974e;
LAB_000396f4:
        if (*(int *)(pbVar3 + 0x2c) != 0) {
          if (*(short *)(pbVar3 + 0x20) < 0) {
            return (undefined4 *)0x0;
          }
          bVar1 = *(byte *)(iVar4 + 0x42);
          iVar7 = *(int *)(*(int *)(*(int *)(pbVar3 + 0x2c) + 4) + *(short *)(pbVar3 + 0x20) * 0x10
                          + 8);
          if (iVar7 == 0) {
            iVar4 = *(int *)(iVar4 + 8);
          }
          else {
            iVar4 = FUN_0001e600(iVar4,iVar7,0);
          }
          if (iVar4 == 0) {
            return (undefined4 *)0x0;
          }
          puVar9 = (undefined4 *)((uint)bVar1 * 0x14 + iVar4 + -0x14);
LAB_00039762:
          iVar4 = FUN_00038868(param_1,*(undefined1 *)(*param_1 + 0x42),puVar9,*puVar9,param_4);
          if (iVar4 == 0) {
            return (undefined4 *)0x0;
          }
          return puVar9;
        }
      }
      else if (((bVar1 & 0xfd) == 0x98) || (bVar1 == 0x58)) goto LAB_000396f4;
      if (-1 < (int)(uVar2 << 0x17)) {
        return (undefined4 *)0x0;
      }
      pbVar5 = *(byte **)(pbVar3 + 0xc);
      if ((pbVar5 == (byte *)0x0) || (uVar8 = *(uint *)(pbVar5 + 4), -1 < (int)(uVar8 << 0x17))) {
        param_2 = *(byte **)(pbVar3 + 0x10);
        piVar6 = *(int **)(pbVar3 + 0x14);
        if ((piVar6 == (int *)0x0) || (((uVar2 & 0x800) != 0 || (*piVar6 < 1)))) goto LAB_000396d2;
        puVar9 = (undefined4 *)piVar6[1];
        iVar7 = 0;
        while( true ) {
          pbVar5 = (byte *)*puVar9;
          iVar7 = iVar7 + 1;
          puVar9 = puVar9 + 5;
          uVar8 = *(uint *)(pbVar5 + 4);
          if ((uVar8 & 0x100) != 0) break;
          if (iVar7 == *piVar6) goto LAB_000396d2;
        }
      }
      bVar1 = *pbVar5;
      uVar2 = uVar8;
      pbVar3 = pbVar5;
    }
    param_2 = *(byte **)(pbVar3 + 0xc);
  } while( true );
}
