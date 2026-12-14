// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a5da、FUN_ram_02e0fc54、FUN_ram_02e6869e、FUN_ram_02e6c11e、FUN_ram_02e10cde，使用字符串 "<DFF preparse>read error"，并访问全局量 DAT_ram_02eaa7ac，根据条件分支处理。
// 名称：FUN_ram_02e1110e
// 地址：0x2e1110e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1110e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined3 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int extraout_a1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined3 *puVar9;
  int unaff_gp;
  longlong lVar10;

  do {
    if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x1a4)) {
      if (*(uint *)(param_1 + 0xc) != *(uint *)(param_1 + 0x1a4)) {
        return 0;
      }
      if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x1a0)) {
        return 0;
      }
    }
    iVar3 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar3 != 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x194) < 1) &&
       ((*(int *)(param_1 + 0x194) != 0 || (*(uint *)(param_1 + 400) < 8)))) {
      *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x198);
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1dec0) + 4);
      (*pcVar5)(param_4,pcVar5,*(uint *)(param_1 + 0x1a0) & 0xfffffe00,
                *(undefined4 *)(param_1 + 0x1a4),0);
      if (extraout_a1 < 0) {
        return 0;
      }
      uVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec0))
                        (param_4,*(undefined4 *)(param_1 + 0x19c),0x7800,
                         (code *)**(undefined4 **)(unaff_gp + -0x1dec0));
      *(uint *)(param_1 + 400) = uVar4;
      *(int *)(param_1 + 0x194) = (int)uVar4 >> 0x1f;
      if (((int)uVar4 < 0) || (uVar4 == 0)) {
        FUN_ram_02e6a5da("<DFF preparse>read error");
        return 0;
      }
      uVar6 = *(uint *)(param_1 + 0x1a0) & 0x1ff;
      uVar7 = uVar4 - uVar6;
      *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar6;
      *(uint *)(param_1 + 400) = uVar7;
      *(uint *)(param_1 + 0x194) = -(uint)(uVar4 < uVar7);
    }
    puVar9 = *(undefined3 **)(param_1 + 0x19c);
    lVar10 = FUN_ram_02e0fc54(*(undefined4 *)(puVar9 + 1),*(undefined4 *)(puVar9 + 2));
    *(longlong *)(puVar9 + 1) = lVar10;
    uVar6 = *(uint *)(param_1 + 0x1a0) + 0xc;
    iVar3 = (uint)(uVar6 < *(uint *)(param_1 + 0x1a0)) + *(int *)(param_1 + 0x1a4);
    uVar4 = *(uint *)(param_1 + 400) - 0xc;
    iVar8 = (uint)(uVar4 < *(uint *)(param_1 + 400)) + *(int *)(param_1 + 0x194) + -1;
    uVar2 = *puVar9;
    *(undefined3 **)(param_1 + 0x19c) = puVar9 + 3;
    uVar1 = *(undefined1 *)((int)puVar9 + 3);
    *(uint *)(param_1 + 0x1a0) = uVar6;
    *(int *)(param_1 + 0x1a4) = iVar3;
    *(uint *)(param_1 + 400) = uVar4;
    *(int *)(param_1 + 0x194) = iVar8;
    if (CONCAT13(uVar1,uVar2) == 0x384d5246) {
      FUN_ram_02e6869e("[DFF parser]FCC_FRM8 %lld\n");
      iVar8 = *(int *)(param_1 + 0x19c);
      iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02eaa7ac,4);
      if (iVar3 == 0) {
        uVar6 = *(uint *)(param_1 + 0x1a0) + 4;
        uVar4 = *(uint *)(param_1 + 400);
        *(uint *)(param_1 + 0x1a4) =
             (uint)(uVar6 < *(uint *)(param_1 + 0x1a0)) + *(int *)(param_1 + 0x1a4);
        *(uint *)(param_1 + 0x1a0) = uVar6;
        uVar6 = uVar4 - 4;
        *(uint *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1 + (uint)(uVar6 < uVar4);
        uVar2 = puVar9[1];
        *(undefined2 *)(param_1 + 0x118) = 0x1e;
        *(int *)(param_1 + 0x19c) = iVar8 + 4;
        *(uint *)(param_1 + 400) = uVar6;
        iVar3 = FUN_ram_02e10cde(param_1,iVar8 + 4,CONCAT13(*(undefined1 *)((int)puVar9 + 7),uVar2),
                                 *(undefined4 *)(puVar9 + 2),param_4);
        if (iVar3 != 0) {
          return 0xffffffd6;
        }
      }
      else {
        iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02eaa7b4,4);
        if (iVar3 == 0) {
          return 0xffffffd6;
        }
      }
    }
    else {
      uVar7 = uVar4 - (int)lVar10;
      *(int *)(param_1 + 0x19c) = (int)(puVar9 + 3) + (int)lVar10;
      *(longlong *)(param_1 + 0x1a0) = lVar10 + CONCAT44(iVar3,uVar6);
      *(uint *)(param_1 + 400) = uVar7;
      *(uint *)(param_1 + 0x194) =
           (iVar8 - (int)((ulonglong)lVar10 >> 0x20)) - (uint)(uVar4 < uVar7);
    }
  } while (*(int *)(param_1 + 0x1a8) != 1);
  return 0;
}
