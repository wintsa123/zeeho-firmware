// 功能：实现 nl_data_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：nl_data_free
// 地址：0x1a5a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_data_free(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  free(param_1);
  return;
}
