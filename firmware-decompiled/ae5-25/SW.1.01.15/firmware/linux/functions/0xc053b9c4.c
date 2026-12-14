// 功能：释放 kfifo 自身持有的缓冲区指针，不释放 kfifo 结构体。
// 名称：__kfifo_free
// 地址：0xc053b9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_free(undefined4 *param_1)

{
  kfree(param_1[4]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  return;
}
