// 功能：功能未能确认；涉及数据处理，日志含“clear trip2”；关联信号 TRIP2_INFO；写入全局状态 0x20007ab6、0x20006940；另有填充内存、提交 CFCP 信号。
// 名称：FUN_080397a8
// 地址：0x80397a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080397a8(void)

{
  DAT_20007ab6 = 1;
  FUN_080206f0(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x7c3,"clear trip2");
  FUN_080202a2(&DAT_20007afc,0,0x20);
  FUN_08026658(&DAT_20007afc);
  FUN_080315b0(2);
  FUN_0803b3dc(2);
  FUN_0803b3c8(2,0);
  _DAT_20006940 = 0;
  _DAT_20006944 = 0;
  _DAT_20006948 = 0;
  _DAT_2000694c = 0;
  _DAT_20006950 = 0;
  _DAT_20006954 = 0;
  FUN_0802af30(3);
  return;
}
