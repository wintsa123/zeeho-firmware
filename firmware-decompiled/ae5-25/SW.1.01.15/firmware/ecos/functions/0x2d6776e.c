// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d678e0，根据条件分支处理。
// 名称：FUN_ram_02d6776e
// 地址：0x2d6776e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d67828) */

undefined4 FUN_ram_02d6776e(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_gp;
  longlong lVar7;
  char local_45;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;

  local_45 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x938,"VCD_NAV_RepeatAB");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar6 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) != 0) goto LAB_ram_02d678e0;
  FUN_ram_02d640d2(&local_45);
  uVar6 = 1;
  if (local_45 == '\0') goto LAB_ram_02d678e0;
  iVar2 = FUN_ram_02d67560();
  if ((iVar2 == 0) || (FUN_ram_02d64126(&local_38), local_38 == 0)) {
    iVar2 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_40);
    if (iVar2 != 0) {
      local_40 = 0;
      local_3c = 0;
    }
    uVar1 = local_3c;
    uVar6 = local_40;
    uVar3 = FUN_ram_02d10d20(local_40,local_3c,90000,0);
    lVar7 = FUN_ram_02d1110c(uVar6,uVar1,90000,0);
    if (45000 < lVar7) {
      uVar3 = uVar3 + 1;
    }
    iVar2 = *(int *)(unaff_gp + -0x2558);
    if ((*(char *)(iVar2 + 0xb4) == '\x03') && (iVar4 = FUN_ram_02d63dca(), iVar4 == 0)) {
      uVar3 = uVar3 << 1;
    }
    else if (*(int *)(iVar2 + 0xa8) == 2) {
      uVar3 = uVar3 + *(int *)(iVar2 + 0x300);
    }
    local_44 = 3;
    FUN_ram_02d665cc(&local_44);
    if (local_44 == 1) {
      uVar5 = *(uint *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x50) + 4);
      if (uVar3 < uVar5) {
        uVar5 = uVar5 - uVar3;
      }
      else {
        uVar5 = uVar3 - uVar5;
      }
      if (uVar5 < 5) goto LAB_ram_02d678de;
    }
    local_38 = 0x20008;
    local_34 = uVar3;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_38,8);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar2 + 0xc4) = *(uint *)(iVar2 + 0xc4) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x28));
      uVar6 = 0;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x996,"VCD_NAV_RepeatAB");
      uVar6 = 0xfffffffe;
    }
  }
  else {
LAB_ram_02d678de:
    uVar6 = 3;
  }
LAB_ram_02d678e0:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar6;
}
