// 功能：实现 GOMP_PLUGIN_malloc_cleared：初始化、分配或创建对象并建立所需关联；调用 calloc、FUN_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。
// 名称：GOMP_PLUGIN_malloc_cleared
// 地址：0x2b824
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_PLUGIN_malloc_cleared(size_t param_1)

{
  void *pvVar1;

  pvVar1 = calloc(1,param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}
