// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4ecb4、FUN_ram_02e6869e、s、FUN_ram_02d55604、FUN_ram_02d4e742，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4ed74
// 地址：0x2d4ed74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4ed74(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  uVar1 = *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4);
  uVar2 = *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5);
  iVar3 = FUN_ram_02d4ecb4(0);
  if (iVar3 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xd34,"_DVD_PGC_LinkTopC");
    return 0xffffffff;
  }
  if (param_1 != 0) {
    FUN_ram_02d55604(param_1);
  }
  uVar4 = FUN_ram_02d4e742(uVar1,uVar2);
  return uVar4;
}
