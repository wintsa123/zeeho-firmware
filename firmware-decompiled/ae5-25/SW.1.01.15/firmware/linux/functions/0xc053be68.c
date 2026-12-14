// 功能：按记录模式从 kfifo 读出数据到内核缓冲区：调用 kfifo_out_copy_r 并推进 out 索引。
// 名称：__kfifo_out_r
// 地址：0xc053be68
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_out_r(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_1c;

  if (*param_1 != param_1[1]) {
    kfifo_out_copy_r();
    param_1[1] = iStack_1c + param_4 + param_1[1];
  }
  return;
}
