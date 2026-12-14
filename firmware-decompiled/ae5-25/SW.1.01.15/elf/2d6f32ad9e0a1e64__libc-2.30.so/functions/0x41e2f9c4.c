// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e2fa98、FUN_41e2fc9c、tdestroy、FUN_41e2f994，操作全局量 DAT_41e6449c、DAT_41e644a4，根据条件分支处理。
// 名称：FUN_41e2f9c4
// 地址：0x41e2f9c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2f9c4(void)

{
  FUN_41e2fa98();
  FUN_41e2fc9c();
  if (DAT_41e6449c != (void *)0x0) {
    tdestroy(DAT_41e6449c,free);
  }
  if (DAT_41e644a4 != 0) {
    FUN_41e2f994();
  }
  if (DAT_41e62374 == (void *)0x0) {
    return;
  }
  tdestroy(DAT_41e62374,FUN_41e2f910 + 1);
  return;
}
