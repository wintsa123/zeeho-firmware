// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d67560，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d67a60，根据条件分支处理。
// 名称：FUN_ram_02d678ee
// 地址：0x2d678ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d678ee(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1e;
  char local_1d;
  int local_1c;
  undefined4 local_18;
  uint local_14;

  local_1e = '\x03';
  local_1c = 0;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xa0d,"VCD_NAV_PBC");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) != 0) {
    uVar2 = 2;
    goto LAB_ram_02d67a60;
  }
  if (*(byte *)(*(int *)(unaff_gp + -0x2558) + 0xb4) - 2 < 2) {
    FUN_ram_02d640d2(&local_1e);
    iVar1 = FUN_ram_02d67560();
    if (iVar1 == 0) {
      if (local_1e == '\0') {
        local_18 = 0x20010;
      }
      else {
        local_18 = 0x20005;
      }
      local_14 = 0;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_18,8);
      if (iVar1 == 0) {
        FUN_ram_02d646ec(1);
        if (local_1e != '\0') {
          uVar2 = 0xb;
LAB_ram_02d67a36:
          FUN_ram_02d642ec(uVar2);
        }
LAB_ram_02d67a3a:
        uVar2 = 0;
        iVar1 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
        goto LAB_ram_02d67a60;
      }
      uVar2 = 0xa30;
    }
    else {
      FUN_ram_02d6611a(&local_1d);
      if (local_1d != '\x01') {
        FUN_ram_02d64364(0);
        uVar2 = 0;
        goto LAB_ram_02d67a60;
      }
      FUN_ram_02d64364(0);
      FUN_ram_02d66422(&local_1c);
      if (local_1c == 0) goto LAB_ram_02d6794a;
      if (local_1e == '\0') {
        local_18 = 0x20002;
      }
      else {
        local_18 = 0x20005;
      }
      local_14 = (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + 10);
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_18,8);
      if (iVar1 == 0) {
        FUN_ram_02d646ec(1);
        if (local_1e != '\0') {
          uVar2 = 6;
          goto LAB_ram_02d67a36;
        }
        goto LAB_ram_02d67a3a;
      }
      uVar2 = 0xa52;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar2,"VCD_NAV_PBC");
    uVar2 = 0xfffffffe;
  }
  else {
LAB_ram_02d6794a:
    uVar2 = 3;
  }
LAB_ram_02d67a60:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
