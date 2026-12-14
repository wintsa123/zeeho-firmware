// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a7c6、FUN_ram_02d10d20，使用字符串 "<AVI-err>file buffer length %d "，并访问全局量 LAB_ram_02e00324，根据条件分支处理。
// 名称：FUN_ram_02e001a0
// 地址：0x2e001a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e001a0(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int extraout_a1;
  uint uVar5;
  int extraout_a1_00;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;

  puVar8 = *(uint **)(param_1 + 0xa60);
  uVar13 = *(undefined4 *)(param_1 + 0x100);
  puVar12 = *(undefined4 **)(param_1 + 0xfc);
  if (puVar8 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar7 = *puVar8;
  uVar9 = puVar8[1];
  *(uint *)(param_1 + 0x108) = uVar7;
  *(uint *)(param_1 + 0x10c) = uVar9;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x11c);
  (*(code *)puVar12[1])(uVar13,(code *)puVar12[1],uVar7 & 0xfffffe00,uVar9,0);
  if (-1 < extraout_a1) {
    uVar7 = (*(code *)*puVar12)(uVar13,*(undefined4 *)(param_1 + 0x120),param_2,(code *)*puVar12);
    *(uint *)(param_1 + 0x110) = uVar7;
    *(int *)(param_1 + 0x114) = (int)uVar7 >> 0x1f;
    if (((int)uVar7 < 0) || (uVar7 == 0)) {
LAB_ram_02e00324:
      FUN_ram_02e6869e("<AVI-err>file buffer length %d\n",uVar7);
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x108) & 0x1ff;
      uVar5 = uVar7 - uVar9;
      *(uint *)(param_1 + 0x114) = -(uint)(uVar7 < uVar5);
      *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + uVar9;
      *(uint *)(param_1 + 0x110) = uVar5;
      if (*(code **)(param_1 + 0xf8) != (code *)0x0) {
        (**(code **)(param_1 + 0xf8))();
      }
      iVar3 = FUN_ram_02d1a7c6();
      uVar9 = 0;
      while( true ) {
        if (((*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x10c)) &&
            ((*(uint *)(param_1 + 0xc) != *(uint *)(param_1 + 0x10c) ||
             (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x108))))) ||
           (iVar4 = FUN_ram_02d1a7c6(), 5000 < (uint)(iVar4 - iVar3))) goto LAB_ram_02e003e0;
        if ((0 < *(int *)(param_1 + 0x114)) ||
           ((*(int *)(param_1 + 0x114) == 0 && (7 < *(uint *)(param_1 + 0x110)))))
        goto LAB_ram_02e0036a;
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x11c);
        (*(code *)puVar12[1])
                  (uVar13,(code *)puVar12[1],*(uint *)(param_1 + 0x108) & 0xfffffe00,
                   *(undefined4 *)(param_1 + 0x10c),0);
        if (extraout_a1_00 < 0) break;
        uVar7 = (*(code *)*puVar12)(uVar13,*(undefined4 *)(param_1 + 0x120),param_2,(code *)*puVar12
                                   );
        *(uint *)(param_1 + 0x110) = uVar7;
        *(int *)(param_1 + 0x114) = (int)uVar7 >> 0x1f;
        if (((int)uVar7 < 0) || (uVar7 == 0)) goto LAB_ram_02e00324;
        uVar5 = *(uint *)(param_1 + 0x108) & 0x1ff;
        uVar6 = uVar7 - uVar5;
        *(uint *)(param_1 + 0x114) = -(uint)(uVar7 < uVar6);
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + uVar5;
        *(uint *)(param_1 + 0x110) = uVar6;
        if (*(code **)(param_1 + 0xf8) != (code *)0x0) {
          (**(code **)(param_1 + 0xf8))();
        }
LAB_ram_02e0036a:
        puVar8 = *(uint **)(param_1 + 0x120);
        uVar7 = *puVar8;
        if (uVar7 == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x108);
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10c);
LAB_ram_02e003e0:
          uVar1 = (ulonglong)uVar9 * (ulonglong)*(uint *)(param_1 + 0x5e4);
          lVar2 = (uVar1 & 0xffffffff) * 1000;
          uVar13 = FUN_ram_02d10d20((int)lVar2,
                                    (int)((ulonglong)lVar2 >> 0x20) + (int)(uVar1 >> 0x20) * 1000,
                                    *(undefined4 *)(param_1 + 0x5e8),0);
          *(undefined4 *)(param_1 + 0x6e8) = uVar13;
          return 0;
        }
        uVar14 = *(uint *)(param_1 + 0x108) + 8;
        iVar10 = (uint)(uVar14 < *(uint *)(param_1 + 0x108)) + *(int *)(param_1 + 0x10c);
        uVar6 = *(uint *)(param_1 + 0x110) - 8;
        iVar4 = (uint)(uVar6 < *(uint *)(param_1 + 0x110)) + *(int *)(param_1 + 0x114) + -1;
        uVar5 = puVar8[1] + 1 & 0xfffffffe;
        *(uint **)(param_1 + 0x120) = puVar8 + 2;
        *(uint *)(param_1 + 0x108) = uVar14;
        *(int *)(param_1 + 0x10c) = iVar10;
        *(uint *)(param_1 + 0x110) = uVar6;
        *(int *)(param_1 + 0x114) = iVar4;
        if (*(uint *)(param_1 + 0x78) == (uVar7 & 0xfeffffff)) {
          uVar9 = uVar9 + 1;
        }
        uVar14 = uVar14 + uVar5;
        uVar7 = (uint)(uVar14 < uVar5) + iVar10;
        uVar11 = *(uint *)(param_1 + 0xc);
        if ((uVar7 < uVar11) || ((uVar11 == uVar7 && (uVar14 < *(uint *)(param_1 + 8))))) {
          *(uint *)(param_1 + 0x108) = uVar14;
          *(uint *)(param_1 + 0x10c) = uVar7;
        }
        else {
          *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 8);
          *(uint *)(param_1 + 0x10c) = uVar11;
        }
        *(uint *)(param_1 + 0x120) = (int)(puVar8 + 2) + uVar5;
        if ((iVar4 < 0) || ((iVar4 == 0 && (uVar6 < uVar5)))) {
          *(undefined4 *)(param_1 + 0x110) = 0;
          *(undefined4 *)(param_1 + 0x114) = 0;
        }
        else {
          *(uint *)(param_1 + 0x110) = uVar6 - uVar5;
          *(uint *)(param_1 + 0x114) = iVar4 - (uint)(uVar6 < uVar6 - uVar5);
        }
      }
    }
  }
  return 0xfffffff4;
}
