// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006d828
// 地址：0x6d828
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d828(int *param_1,void *param_2)

{
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  if (param_2 == (void *)0x0) {
    return 0x192fa3b1;
  }
  memcpy(param_2,(void *)(*param_1 + 0x268),0x68);
  return 0;
}
