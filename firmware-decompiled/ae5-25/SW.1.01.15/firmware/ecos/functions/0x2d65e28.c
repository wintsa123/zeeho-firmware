// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d6405c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d65e28
// 地址：0x2d65e28
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d65e28(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;
  char local_21;
  undefined4 local_20;
  uint local_1c;

  local_21 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x6ff,"VCD_NAV_Stop");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar2 = 2;
  uVar3 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar3 == 0) {
    FUN_ram_02d640d2(&local_21);
    if (local_21 == '\0') {
      iVar1 = FUN_ram_02d6405c();
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        FUN_ram_02d64098();
        uVar2 = 0;
      }
    }
    else {
      local_20 = 0x20005;
      local_1c = uVar3;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_20,8);
      if (iVar1 == 0) {
        FUN_ram_02d646ec();
        FUN_ram_02d64098();
        FUN_ram_02e6869e("[VCD IF]: Send Stop Msg to VCD task\n");
        iVar1 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
        FUN_ram_02db2ff4(*(undefined4 *)(iVar1 + 0x60),0xffffffff);
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x725,"VCD_NAV_Stop");
        uVar2 = 0xfffffffe;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
