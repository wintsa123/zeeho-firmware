// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00096650
// 地址：0x96650
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096650(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffff9d;
  }
  free(*(void **)((int)param_1 + 0x34));
  free(*(void **)((int)param_1 + 0x38));
  free(param_1);
  return 0;
}
