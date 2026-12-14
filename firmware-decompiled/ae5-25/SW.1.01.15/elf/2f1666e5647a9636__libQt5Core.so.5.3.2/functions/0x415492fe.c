// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。
// 名称：FUN_415492fe
// 地址：0x415492fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415492fe(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
