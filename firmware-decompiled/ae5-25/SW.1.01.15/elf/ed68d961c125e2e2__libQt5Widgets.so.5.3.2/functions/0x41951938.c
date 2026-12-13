// 功能：析构 QFileIconProvider 对象。
// 名称：~QFileIconProvider
// 地址：0x41951938
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::~QFileIconProvider() */

QFileIconProvider * __thiscall QFileIconProvider::~QFileIconProvider(QFileIconProvider *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 4);
  *(undefined ***)this = &PTR__QFileIconProvider_41a2e2fc;
  if (pvVar1 != (void *)0x0) {
    FUN_41951e1e(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
