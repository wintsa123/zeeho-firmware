// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6e13e、FUN_ram_02e6869e、FUN_ram_02d1c376、FUN_ram_02e6e20e，使用字符串 "Current idle=%u "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d17c04
// 地址：0x2d17c04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17c04(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;
  undefined1 uStack_19;
  int local_18;
  int local_14;

  local_18 = -1;
  if (*(char *)(param_1 + 7) != '\0') {
    FUN_ram_02d16bb0(param_1 + 7,&local_18);
  }
  if (*(int *)(unaff_gp + -0x1aca0) == 0) {
    FUN_ram_02e6e13e(unaff_gp + -0x1acf0);
    FUN_ram_02e6869e("Current idle=%u\n",*(undefined4 *)(unaff_gp + -0x1acf0));
    uVar2 = FUN_ram_02d1c376();
    if (*(uint *)(unaff_gp + -0x1acf0) < uVar2) {
      *(uint *)(unaff_gp + -0x1acf0) = uVar2;
    }
    FUN_ram_02e6869e("Use idle=%u\n",*(undefined4 *)(unaff_gp + -0x1acf0));
    FUN_ram_02e6e20e(unaff_gp + -0x1ace8,*(undefined4 *)(unaff_gp + -0x1acf0),unaff_gp + -0x1aca0);
    FUN_ram_02e688e8(0x14,0);
  }
  if (local_18 == 0) {
    if (*(int *)(unaff_gp + -0x1aca0) != 0) {
      FUN_ram_02e6869e("stop\n");
      FUN_ram_02e6e27e(*(undefined4 *)(unaff_gp + -0x1aca0));
      *(undefined4 *)(unaff_gp + -0x1aca0) = 0;
    }
  }
  else if (0 < local_18) {
    FUN_ram_02e6869e("count to %u\n",local_18);
    local_14 = 0;
    do {
      iVar3 = local_14 + 1;
      bVar1 = local_14 != local_18;
      local_14 = iVar3;
    } while (bVar1);
  }
  if (*(int *)(unaff_gp + -0x1aca0) != 0) {
    while (iVar3 = FUN_ram_02e6db5a(), iVar3 == 0) {
      FUN_ram_02e6e28e(*(undefined4 *)(unaff_gp + -0x1aca0),unaff_gp + -0x1ac9c,unaff_gp + -0x1ac98,
                       unaff_gp + -0x1ac94);
      FUN_ram_02e6869e("CPU: %u%% (avg10=%u%% avg100=%u%%)\n",*(undefined4 *)(unaff_gp + -0x1ac9c),
                       *(undefined4 *)(unaff_gp + -0x1ac98),*(undefined4 *)(unaff_gp + -0x1ac94));
      FUN_ram_02e688e8(1000,0);
    }
    FUN_ram_02e6dbc8(&uStack_19);
  }
  return 0;
}
