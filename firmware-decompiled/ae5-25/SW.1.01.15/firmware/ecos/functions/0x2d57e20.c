// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d57280、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d57e20
// 地址：0x2d57e20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d57e20(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x3fe,"_DVD_GCU_GetNextShuffleItem");
    uVar4 = 0;
  }
  else {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x24),0xffffffff);
    iVar3 = *(int *)(unaff_gp + -0x25b4);
    if (*(char *)(iVar3 + 0x163) == '\0') {
      FUN_ram_02d57280(iVar3 + 0x100,*(undefined1 *)(iVar3 + 0x164));
    }
    iVar3 = *(int *)(unaff_gp + -0x25b4);
    uVar1 = *(byte *)(iVar3 + 0x163) + 1;
    uVar2 = uVar1 % (uint)*(byte *)(iVar3 + 0x164);
    *(char *)(iVar3 + 0x163) = (char)uVar2;
    uVar4 = *(undefined1 *)(uVar2 + iVar3 + 0x100);
    FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x24),uVar1 / *(byte *)(iVar3 + 0x164));
  }
  return uVar4;
}
