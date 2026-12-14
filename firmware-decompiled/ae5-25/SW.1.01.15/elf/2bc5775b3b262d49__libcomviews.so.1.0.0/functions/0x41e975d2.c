// 功能：QScopedPointerDeleter<BaseControlPrivate>::cleanup：析构并释放 BaseControlPrivate 对象。
// 名称：cleanup
// 地址：0x41e975d2
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QScopedPointerDeleter<BaseControlPrivate>::cleanup(BaseControlPrivate*) */

void QScopedPointerDeleter<BaseControlPrivate>::cleanup(BaseControlPrivate *param_1)

{
  if (param_1 == (BaseControlPrivate *)0x0) {
    return;
  }
  BaseControlPrivate::~BaseControlPrivate(param_1);
  operator_delete(param_1,0x28);
  return;
}
