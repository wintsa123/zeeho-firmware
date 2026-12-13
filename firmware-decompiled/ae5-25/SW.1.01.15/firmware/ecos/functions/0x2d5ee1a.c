// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d5ee1a
// 地址：0x2d5ee1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ee1a(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1f8f,"DVD_GCU_TotalAudioChannel");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1f95,"DVD_GCU_TotalAudioChannel");
    return 0xfffffff8;
  }
  uVar1 = FUN_ram_02d54e7a();
  return uVar1;
}
