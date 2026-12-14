// 功能：释放 argv_split 生成的参数向量及其字符串缓冲区
// 名称：argv_free
// 地址：0xc052e1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void argv_free(int param_1)

{
  kfree(*(undefined4 *)(param_1 + -4));
  kfree((undefined4 *)(param_1 + -4));
  return;
}
