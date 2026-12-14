// 功能：实现 GOMP_PLUGIN_realloc：处理相关业务逻辑；调用 realloc、FUN_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。
// 名称：GOMP_PLUGIN_realloc
// 地址：0x2b828
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_PLUGIN_realloc(void *param_1,size_t param_2)

{
  void *pvVar1;

  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_2);
  }
  return;
}
