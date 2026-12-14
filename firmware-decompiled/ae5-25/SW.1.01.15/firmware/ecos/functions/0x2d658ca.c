// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1a954、FUN_ram_02d646ec，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d658ca
// 地址：0x2d658ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d658ca(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_18;
  uint local_14;

  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x339,"VCD_NAV_DiscEject");
    return 0xfffffffd;
  }
  *(undefined1 *)(iVar1 + 0x2fc) = 1;
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
  uVar3 = 2;
  uVar2 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar2 == 0) {
    local_18 = 0x20012;
    local_14 = uVar2;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_18,8);
    if (iVar1 == 0) {
      FUN_ram_02d646ec();
      iVar1 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
      FUN_ram_02e6869e("[VCD IF]: Send DiscEject Msg to VCD task\n");
      FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),0xffffffff);
      uVar3 = 0;
      if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) - 0x1c < 3) {
        FUN_ram_02ddc0b4(0);
      }
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x34e,"VCD_NAV_DiscEject");
      uVar3 = 0xfffffffe;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar3;
}
