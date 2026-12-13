// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02d4edc6
// 地址：0x2d4edc6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4edc6(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xf28,
                     "_DVD_PGC_LinkSIns_LinkTopNextPrevPGC");
    return 1;
  }
  iVar1 = FUN_ram_02d4ecb4(0);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xf2e,
                     "_DVD_PGC_LinkSIns_LinkTopNextPrevPGC");
    return 0xffffffff;
  }
  if (param_1 != 0) {
    FUN_ram_02d55604(param_1);
  }
  uVar2 = FUN_ram_02d4e4da(1,param_2);
  return uVar2;
}
