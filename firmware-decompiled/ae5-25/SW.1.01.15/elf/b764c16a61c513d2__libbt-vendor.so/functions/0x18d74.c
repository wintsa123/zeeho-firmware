// 功能：实现 RtbFree：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：RtbFree
// 地址：0x18d74
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}
