// 功能：功能未能确认；调用 FUN_ram_02d54cf6、FUN_ram_02d5765c。
// 名称：FUN_ram_02d5870e
// 地址：0x2d5870e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5870e(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d54cf6();
  if (iVar1 < 0) {
    FUN_ram_02d5765c(0,0);
    FUN_ram_02e6869e("[GCU] Stop PGC Fail\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xe20,"_DVD_GCU_OnTimeSearch_Stop");
  }
  return;
}
