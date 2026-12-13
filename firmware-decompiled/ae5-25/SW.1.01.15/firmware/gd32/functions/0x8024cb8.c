// 功能：功能未能确认；涉及持久化配置，日志含“id[%d]=%X”；引用 0x20005584、0x20005588；可见复制字节。
// 名称：FUN_08024cb8
// 地址：0x8024cb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024cb8(void)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_0802408c();
  FUN_0802028c(&DAT_20005584,0x807f800,0x6c);
  iVar1 = 0;
  puVar2 = (undefined4 *)&DAT_20005588;
  do {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xeb,"id[%d]=%X",iVar1,*puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 5);
  FUN_08024bdc();
  FUN_08046a1c((_DAT_20005584 & 0xfffff) >> 0xc == 0xa5);
  FUN_080247a4();
  FUN_080248d4();
  return;
}
