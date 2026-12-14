// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dec620、free，根据条件分支处理。
// 名称：FUN_41dec654
// 地址：0x41dec654
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dec654(undefined4 *param_1)

{
  if ((param_1[1] & 0x400ff) == 6) {
    FUN_41dec620(*param_1);
    return;
  }
  if ((param_1[1] & 0x400ff) == 3) {
    free((void *)*param_1);
    return;
  }
  return;
}
