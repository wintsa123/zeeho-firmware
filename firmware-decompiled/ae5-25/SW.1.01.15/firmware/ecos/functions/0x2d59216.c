// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d574ae、FUN_ram_02d57472，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d59216
// 地址：0x2d59216
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d59216(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_18;
  int local_14;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x50d,"DVD_GCU_DiscInsert");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d574ae();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x518,"DVD_GCU_DiscInsert");
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_ram_02d57472();
    uVar2 = 4;
    if (iVar1 == 0) {
      local_18 = 0x80000002;
      local_14 = iVar1;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_18,8);
      if (iVar1 == 0) {
        FUN_ram_02e44e6c(0xc,1);
        FUN_ram_02d574e8();
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x531,"DVD_GCU_DiscInsert");
        uVar2 = 0xfffffffc;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar2;
}
