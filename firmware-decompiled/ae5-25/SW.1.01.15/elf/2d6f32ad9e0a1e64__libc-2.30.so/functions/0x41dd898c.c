// 功能：功能未能确认；可见对 asctime_r 的调用。
// 名称：FUN_41dd898c
// 地址：0x41dd898c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd898c(undefined4 param_1,char *param_2)

{
  tm *__tp;
  undefined1 auStack_34 [44];

  __tp = (tm *)FUN_41dd8a70(param_1,auStack_34);
  asctime_r(__tp,param_2);
  return;
}
