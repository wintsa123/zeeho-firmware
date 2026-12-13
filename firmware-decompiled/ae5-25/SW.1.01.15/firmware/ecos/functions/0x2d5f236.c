// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d528fe。
// 名称：FUN_ram_02d5f236
// 地址：0x2d5f236
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5f236(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20b7,"DVD_GCU_GetShuffleOnOff");
    return 0xfffffffd;
  }
  if (param_1 == (undefined1 *)0x0) {
    return 0xfffffff8;
  }
  iVar1 = FUN_ram_02d528fe();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20c4,"DVD_GCU_GetShuffleOnOff");
    FUN_ram_02e6869e("[GCU] ERROR!!!! pPGC is NULL.\n");
    return 0xfffffffc;
  }
  *param_1 = *(undefined1 *)(iVar1 + 0x2140);
  return 0;
}
