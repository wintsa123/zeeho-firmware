// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT_41e644b0、DAT_41e30278，根据条件分支处理。
// 名称：FUN_41e2fa1c
// 地址：0x41e2fa1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fa1c(void)

{
  if (DAT_41e644b0 == (undefined *)0x0 || DAT_41e644b0 == &DAT_41e30278) {
    return;
  }
  free(DAT_41e644b0);
  return;
}
