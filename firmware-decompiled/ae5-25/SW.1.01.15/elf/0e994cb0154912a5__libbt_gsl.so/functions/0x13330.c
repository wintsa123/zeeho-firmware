// 功能：调整已分配内存的大小 并返回调用结果。
// 名称：BT_GL_Realloc
// 地址：0x13330
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * BT_GL_Realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}
