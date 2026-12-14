// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001557c
// 地址：0x1557c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_0001557c(void *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = *(void **)((int)param_1 + 0xc);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
