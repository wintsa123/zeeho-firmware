// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e6a0cc
// 地址：0x2e6a0cc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6a0cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(unaff_gp + -0x1e670);
  FUN_ram_02e687b2();
  iVar1 = FUN_ram_02e70c7a(uVar2,param_1);
  FUN_ram_02e687c4();
  if (iVar1 == 0) {
    FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/project/8268/config/8368-U/release_install/include/cyg/memalloc/mempolt2.inl"
                     ,0x104,param_1);
  }
  return iVar1;
}
