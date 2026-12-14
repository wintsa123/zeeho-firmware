// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d689de、FUN_ram_02d640d2、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d68b6e，根据条件分支处理。
// 名称：FUN_ram_02d68aa2
// 地址：0x2d68aa2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d68aa2(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  byte local_25;
  int local_24;

  local_25 = 0;
  local_24 = 0;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1d46,"VCD_NAV_Get_PBStatus");
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d689de();
  if (iVar1 != 0) {
    *param_1 = (uint)*(byte *)(unaff_gp + -0x255c);
    return 0;
  }
  FUN_ram_02d640d2(&local_25);
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_24);
  uVar2 = (uint)local_25;
  if (uVar2 == 0) {
    iVar1 = FUN_ram_02d6405c();
    if (iVar1 == 0) {
      *param_1 = 0;
      *(undefined1 *)(unaff_gp + -0x255c) = 0;
      return 0;
    }
    *(undefined1 *)(unaff_gp + -0x255c) = 3;
    uVar2 = 3;
  }
  else {
    if (uVar2 == 2) {
LAB_ram_02d68b6e:
      *param_1 = uVar2;
      *(byte *)(unaff_gp + -0x255c) = local_25;
      return 0;
    }
    if (uVar2 != 1) {
      return 0;
    }
    if (local_24 == 8) {
      *(undefined1 *)(unaff_gp + -0x255c) = 4;
      uVar2 = 4;
    }
    else if (local_24 == 0x10) {
      *(undefined1 *)(unaff_gp + -0x255c) = 5;
      uVar2 = 5;
    }
    else if (local_24 == 0x20) {
      *(undefined1 *)(unaff_gp + -0x255c) = 6;
      uVar2 = 6;
    }
    else {
      if (local_24 != 0x40) goto LAB_ram_02d68b6e;
      *(undefined1 *)(unaff_gp + -0x255c) = 7;
      uVar2 = 7;
    }
  }
  *param_1 = uVar2;
  return 0;
}
