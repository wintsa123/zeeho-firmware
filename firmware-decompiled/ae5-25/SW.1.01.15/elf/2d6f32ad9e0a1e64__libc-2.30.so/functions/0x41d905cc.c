// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT_41e62384，根据条件分支处理。
// 名称：FUN_41d905cc
// 地址：0x41d905cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d905cc(void *param_1)

{
  if (DAT_41e62384 == 0) {
    return;
  }
  free(param_1);
  return;
}
