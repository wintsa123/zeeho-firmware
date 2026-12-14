// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000695dc、FUN_0007c410、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059954
// 地址：0x59954
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00059954(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000695dc(*(undefined4 *)((int)param_1 + 0x178));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x174));
  free(param_1);
  return;
}
