// 功能：功能未能确认；调用 FUN_ram_02e687b2、FUN_ram_02e71374。
// 名称：FUN_ram_02e714c4
// 地址：0x2e714c4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e714c4(undefined4 param_1)

{
  int iVar1;

  FUN_ram_02e687b2();
  iVar1 = FUN_ram_02e71374(param_1,0);
  FUN_ram_02e687c4();
  if (iVar1 == 0) {
    FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/project/8268/config/8368-U/release_install/include/cyg/memalloc/mempolt2.inl"
                     ,0x104,0);
  }
  return iVar1;
}
