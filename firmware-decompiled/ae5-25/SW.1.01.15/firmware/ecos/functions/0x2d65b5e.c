// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d64a76，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d65b5e
// 地址：0x2d65b5e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d65b5e(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x66b,"VCD_NAV_DiscTimeSearch");
    return -3;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
    if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4) == '\x03') {
      param_1 = param_1 << 1;
    }
    FUN_ram_02d640d2(&local_11);
    *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xd2) = 0;
    if (local_11 == '\0') {
      iVar1 = FUN_ram_02d64a76(param_1);
    }
    else {
      iVar1 = FUN_ram_02d64af6(param_1);
    }
    if (iVar1 == 0) {
      iVar2 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar2 + 0xc4) = *(uint *)(iVar2 + 0xc4) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x28));
    }
  }
  else {
    iVar1 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return iVar1;
}
