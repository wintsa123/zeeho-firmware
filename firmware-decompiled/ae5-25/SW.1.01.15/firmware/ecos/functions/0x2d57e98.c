// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d57280、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d57e98
// 地址：0x2d57e98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d57e98(void)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x416,"_DVD_GCU_GetPrevShuffleItem");
    uVar2 = 0;
  }
  else {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x24),0xffffffff);
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    if (*(char *)(iVar1 + 0x163) == '\0') {
      *(char *)(iVar1 + 0x163) = *(char *)(iVar1 + 0x164) + -1;
      FUN_ram_02d57280();
    }
    else {
      *(char *)(iVar1 + 0x163) = *(char *)(iVar1 + 0x163) + -1;
    }
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    uVar2 = *(undefined1 *)((uint)*(byte *)(iVar1 + 0x163) + iVar1 + 0x100);
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
  }
  return uVar2;
}
