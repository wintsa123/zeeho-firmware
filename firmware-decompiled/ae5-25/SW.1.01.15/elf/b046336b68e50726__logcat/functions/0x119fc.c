// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android_log_formatFromString、android_log_setPrintFormat，操作全局量 DAT_000230ec，根据条件分支处理，返回处理结果。
// 名称：FUN_000119fc
// 地址：0x119fc
// 组件：logcat
// 反编译器：Ghidra 12.2

undefined4 FUN_000119fc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = android_log_formatFromString();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    android_log_setPrintFormat(DAT_000230ec,iVar1,extraout_r2,&DAT_000230ec,in_r3);
    uVar2 = 0;
  }
  return uVar2;
}
