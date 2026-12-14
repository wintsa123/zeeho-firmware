// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158fde4
// 地址：0x4158fde4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158fde4(int param_1)

{
  if (*(char *)(param_1 + 0xf) < '\0') {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}
