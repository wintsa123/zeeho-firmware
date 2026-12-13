// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d5f094
// 地址：0x2d5f094
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5f094(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x2068,
                     "DVD_GCU_GetCurPlayBackBitRateKbps");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x206e,
                     "DVD_GCU_GetCurPlayBackBitRateKbps");
    return 0xfffffff8;
  }
  uVar1 = FUN_ram_02d55036();
  return uVar1;
}
