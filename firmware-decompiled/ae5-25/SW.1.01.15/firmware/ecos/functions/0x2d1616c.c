// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1b476。
// 名称：FUN_ram_02d1616c
// 地址：0x2d1616c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1616c(void)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_ram_02e6869e(&DAT_ram_02e75718);
  puVar1 = (undefined4 *)FUN_ram_02d1b476(4);
  do {
    iVar2 = FUN_ram_02d6038e(puVar1);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("pChapterElapsedTime = %d\n",*puVar1);
    }
    else {
      FUN_ram_02e6869e(&DAT_ram_02e75734);
    }
    FUN_ram_02d1aff2(0xfa);
  } while( true );
}
