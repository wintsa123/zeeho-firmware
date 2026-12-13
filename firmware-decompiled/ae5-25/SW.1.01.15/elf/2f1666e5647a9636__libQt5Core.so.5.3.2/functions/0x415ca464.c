// 功能：构造 QMimeDatabase 对象。
// 名称：QMimeDatabase
// 地址：0x415ca464
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::QMimeDatabase() */

QMimeDatabase * __thiscall QMimeDatabase::QMimeDatabase(QMimeDatabase *this)

{
  undefined4 uVar1;

  if (DAT_4178dd94 < -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_415ca37c();
  }
  *(undefined4 *)this = uVar1;
  return this;
}
