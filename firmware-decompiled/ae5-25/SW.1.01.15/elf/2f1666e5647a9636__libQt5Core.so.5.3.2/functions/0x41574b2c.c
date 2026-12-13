// 功能：析构 QLoggingCategory 对象。
// 名称：~QLoggingCategory
// 地址：0x41574b2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLoggingCategory::~QLoggingCategory() */

QLoggingCategory * __thiscall QLoggingCategory::~QLoggingCategory(QLoggingCategory *this)

{
  int iVar1;

  iVar1 = FUN_41574fa4();
  if (iVar1 != 0) {
    FUN_415754f8(iVar1,this);
  }
  return this;
}
