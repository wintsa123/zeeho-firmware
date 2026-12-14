// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016ab0
// 地址：0x16ab0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00016ab0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x10));
  free(param_1);
  return;
}
