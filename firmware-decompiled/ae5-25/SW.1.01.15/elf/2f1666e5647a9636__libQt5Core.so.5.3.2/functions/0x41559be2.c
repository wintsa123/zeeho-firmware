// 功能：析构 QLockFile 对象。
// 名称：~QLockFile
// 地址：0x41559be2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::~QLockFile() */

QLockFile * __thiscall QLockFile::~QLockFile(QLockFile *this)

{
  void *pvVar1;

  unlock(this);
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bdc(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
