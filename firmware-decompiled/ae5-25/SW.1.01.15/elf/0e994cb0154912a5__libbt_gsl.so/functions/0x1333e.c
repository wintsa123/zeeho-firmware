// 功能：调用 free 释放堆内存。
// 名称：BT_GL_Free_inline
// 地址：0x1333e
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 BT_GL_Free_inline(void *param_1)

{
  free(param_1);
  return 0;
}
