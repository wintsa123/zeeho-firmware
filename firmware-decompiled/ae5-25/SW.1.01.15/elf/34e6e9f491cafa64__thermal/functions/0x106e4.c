// 功能：内部函数：作为内部辅助例程执行数据处理；调用 munmap、__android_log_print，使用字符串 "THERMAL"，并访问全局量 DAT_00021058，根据条件分支处理。
// 名称：FUN_000106e4
// 地址：0x106e4
// 组件：thermal
// 反编译器：Ghidra 12.2

void FUN_000106e4(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = munmap(DAT_00021058,DAT_00021050);
  if (iVar1 < 0) {
    __android_log_print(6,"THERMAL","Error: Memory unmap failed\n",in_r3);
    return;
  }
  return;
}
