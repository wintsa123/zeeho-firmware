// 功能：通过过程链接表转发对 QScopedPointerDeleter::cleanup 的调用。
// 名称：cleanup
// 地址：0x41e938f0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QScopedPointerDeleter<BaseControlPrivate>::cleanup(BaseControlPrivate *param_1)

{
  cleanup(param_1);
  return;
}
