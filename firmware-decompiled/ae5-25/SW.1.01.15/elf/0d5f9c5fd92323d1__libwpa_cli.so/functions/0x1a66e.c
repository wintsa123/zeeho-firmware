// 功能：实现 bin_clear_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：bin_clear_free
// 地址：0x1a66e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void bin_clear_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  forced_memzero();
  free(param_1);
  return;
}
