// 功能：ExceptionStore：检查是否具有 Exception。
// 名称：hasException
// 地址：0x414dca62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionStore::hasException() const */

bool __thiscall QtPrivate::ExceptionStore::hasException(ExceptionStore *this)

{
  int iVar1;

  iVar1 = ExceptionHolder::exception((ExceptionHolder *)this);
  return iVar1 != 0;
}
