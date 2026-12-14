// 功能：实现 direct_map_destroy：清理、释放相关资源或注销对象；调用 direct_free，读写参数对象字段。
// 名称：direct_map_destroy
// 地址：0x19670
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_map_destroy(void *param_1)

{
  direct_free(*(void **)((int)param_1 + 0x10));
  direct_free(param_1);
  return;
}
