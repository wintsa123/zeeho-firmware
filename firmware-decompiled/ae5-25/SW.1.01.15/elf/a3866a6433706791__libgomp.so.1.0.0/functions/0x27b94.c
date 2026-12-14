// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027b6c、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027b94
// 地址：0x27b94
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027b94(void *param_1)

{
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_00027b6c(*(undefined4 *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x10));
  }
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}
