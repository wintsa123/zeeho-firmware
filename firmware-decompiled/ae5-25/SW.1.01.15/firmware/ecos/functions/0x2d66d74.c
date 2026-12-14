// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d665cc、FUN_ram_02d6bcfc、FUN_ram_02e6869e、s、FUN_ram_02d64364，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d66f60，根据条件分支处理。
// 名称：FUN_ram_02d66d74
// 地址：0x2d66d74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d66d74(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int unaff_gp;
  int local_28;
  uint local_24;

  local_28 = 3;
  bVar7 = *(byte *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x48) + 0x14);
  uVar8 = (uint)bVar7;
  FUN_ram_02d665cc(&local_28);
  iVar4 = *(int *)(unaff_gp + -0x2558);
  iVar5 = *(int *)(iVar4 + 0x48);
  iVar3 = *(int *)(iVar5 + 0x10);
  puVar2 = (undefined2 *)(iVar3 + uVar8 * 2);
  *param_2 = *puVar2;
  if (param_1 == 1) {
    *(undefined1 *)(iVar5 + 0x14) = 0;
    iVar3 = *(int *)(iVar4 + 0x48);
LAB_ram_02d66f60:
    puVar2 = *(undefined2 **)(iVar3 + 0x10);
  }
  else if (param_1 == 2) {
    if (local_28 != 2) {
      if ((int)uVar8 < (int)(*(byte *)(iVar5 + 1) - 1)) {
        bVar7 = bVar7 + 1;
LAB_ram_02d66e88:
        *param_2 = *(undefined2 *)(iVar3 + (uint)bVar7 * 2);
        *(byte *)(iVar5 + 0x14) = bVar7;
        return 0;
      }
      uVar8 = (uint)*(ushort *)(iVar5 + 6);
      if (uVar8 == 0xffff) {
        return 0xffffffff;
      }
      local_24 = 0;
      iVar3 = FUN_ram_02d6bcfc(uVar8 * *(byte *)(*(int *)(iVar4 + 0x38) + 0x38),
                               *(undefined4 *)(iVar4 + 0xb0),*(undefined4 *)(iVar4 + 0x44),iVar5,
                               &local_24);
      if (iVar3 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1878,"_VCD_NAV_PreparePlayListItem")
        ;
        return 0xffffffff;
      }
      *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x94) = uVar8;
      if (local_24 != 0x18) {
        if (local_24 != 0x10) goto LAB_ram_02d66f6a;
        FUN_ram_02d64364();
        iVar3 = *(int *)(unaff_gp + -0x2558);
        *(undefined1 *)(*(int *)(iVar3 + 0x48) + 0x14) = 0;
        goto LAB_ram_02d66f5c;
      }
      goto LAB_ram_02d66f36;
    }
  }
  else if (param_1 == 3) {
    if (((local_28 != 2) && (*(int *)(iVar4 + 200) != 0x10)) && (*(int *)(iVar4 + 200) != 0x40)) {
      if (uVar8 != 0) {
        bVar7 = bVar7 - 1;
        goto LAB_ram_02d66e88;
      }
      uVar6 = (uint)*(ushort *)(iVar5 + 4);
      if (uVar6 == 0xffff) {
        return 1;
      }
      local_24 = uVar8;
      iVar3 = FUN_ram_02d6bcfc(*(byte *)(*(int *)(iVar4 + 0x38) + 0x38) * uVar6,
                               *(undefined4 *)(iVar4 + 0xb0),*(undefined4 *)(iVar4 + 0x44),iVar5,
                               &local_24);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x94) = uVar6;
      if (local_24 != 0x18) {
        if (local_24 != 0x10) goto LAB_ram_02d66f6a;
        FUN_ram_02d64364();
        iVar3 = *(int *)(unaff_gp + -0x2558);
        *(undefined1 *)(*(int *)(iVar3 + 0x48) + 0x14) = 0;
        goto LAB_ram_02d66f5c;
      }
      goto LAB_ram_02d66f36;
    }
  }
  else {
    if (param_1 != 4) {
      return 0;
    }
    if (local_28 != 2) {
      uVar8 = (uint)*(ushort *)(iVar5 + 8);
      if (uVar8 == 0xffff) {
        return 1;
      }
      local_24 = 0;
      iVar3 = FUN_ram_02d6bcfc(*(byte *)(*(int *)(iVar4 + 0x38) + 0x38) * uVar8,
                               *(undefined4 *)(iVar4 + 0xb0),*(undefined4 *)(iVar4 + 0x44),iVar5,
                               &local_24);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x94) = uVar8;
      if (local_24 != 0x18) {
        if (local_24 != 0x10) {
LAB_ram_02d66f6a:
          if (local_24 == 0x1f) {
            return 2;
          }
          return 0xffffffff;
        }
        FUN_ram_02d64364();
        iVar3 = *(int *)(unaff_gp + -0x2558);
        *(undefined1 *)(*(int *)(iVar3 + 0x48) + 0x14) = 0;
LAB_ram_02d66f5c:
        iVar3 = *(int *)(iVar3 + 0x48);
        goto LAB_ram_02d66f60;
      }
LAB_ram_02d66f36:
      FUN_ram_02d64364();
      uVar1 = *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0x14);
      goto LAB_ram_02d66f64;
    }
  }
  uVar1 = *puVar2;
LAB_ram_02d66f64:
  *param_2 = uVar1;
  return 0;
}
