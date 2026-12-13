// 功能：析构 QSurfaceFormat 对象。
// 名称：~QSurfaceFormat
// 地址：0x41ade848
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::~QSurfaceFormat() */

QSurfaceFormat * __thiscall QSurfaceFormat::~QSurfaceFormat(QSurfaceFormat *this)

{
  int iVar1;

  iVar1 = FUN_41ad7834(*(undefined4 *)this);
  if ((iVar1 == 0) && (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  return this;
}
