// 功能：在 32 项一次性定时器表中按回调去重，写入空槽并清零计数，表满时记录 TMRS_StartOnce 失败。
// 名称：FUN_08018be4
// 地址：0x8018be4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08018be4(int param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(&DAT_20000d54 + iVar1 * 8) == param_1) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  iVar1 = 0;
  do {
    if (*(int *)(&DAT_20000d54 + iVar1 * 8) == 0) {
      *(int *)(&DAT_20000d54 + iVar1 * 8) = param_1;
      *(undefined2 *)(&DAT_20000d58 + iVar1 * 8) = param_2;
      *(undefined2 *)(&DAT_20000d5a + iVar1 * 8) = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/timer/tmrs.c"
               ,0xf3,"TMRS_StartOnce fail");
  return 0;
}
