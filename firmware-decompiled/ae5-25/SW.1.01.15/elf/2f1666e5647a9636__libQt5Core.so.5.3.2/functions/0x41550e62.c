// 功能：功能未能确认；函数体调用了 FUN_415776a6、FUN_41573670。
// 名称：currentPath
// 地址：0x41550e62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::currentPath() */

QDir * __thiscall QDir::currentPath(QDir *this)

{
  undefined1 auStack_20 [20];

  FUN_415776a6(auStack_20);
  FUN_41573670(this,auStack_20);
  FUN_4154ead6(auStack_20);
  return this;
}
