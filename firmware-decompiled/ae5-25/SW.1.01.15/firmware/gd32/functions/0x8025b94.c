// 功能：处理 NFC 标识记录的删除并更新配置。
// 名称：FUN_08025b94
// 地址：0x8025b94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08025b94(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 0;
  puVar2 = (undefined4 *)&DAT_20005588;
  do {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x6d1,"del nfcID%d:%X",iVar1,*puVar2);
    *puVar2 = 0xffffffff;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 3);
  FUN_0802597c();
  FUN_080240ac(1,4);
  FUN_080240ac(4,3,1);
  return 4;
}
