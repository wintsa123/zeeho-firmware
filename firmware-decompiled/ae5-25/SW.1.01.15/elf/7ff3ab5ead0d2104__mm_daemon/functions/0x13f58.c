// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00012696、FUN_00013a28、FUN_000146d8、FUN_000148aa，使用字符串 "[MMT][%s:%d] "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00013f58
// 地址：0x13f58
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00013f58(int param_1)

{
  uint *puVar1;
  uint local_10;
  int local_c;

  printf("[MMT][%s:%d] \n","mm_thread.cpp",0x77);
  FUN_00012696(*(undefined4 *)(param_1 + 0x68));
  puVar1 = (uint *)FUN_00013a28(*(undefined4 *)(param_1 + 0x68));
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m pMinfo->dNumProc=%d","mm_thread.cpp","RecordDelta",0x81,
           *puVar1);
  }
  for (local_10 = 0; local_10 < *puVar1; local_10 = local_10 + 1) {
    local_c = FUN_000146d8(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    if (local_c == 0) {
      local_c = FUN_000148aa(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    }
    FUN_000145d4(local_c,puVar1[local_10 * 9 + 0xe]);
    FUN_000145b8(local_c,puVar1[local_10 * 9 + 0xe]);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_thread.cpp","RecordDelta",0x8c);
  }
  return;
}
