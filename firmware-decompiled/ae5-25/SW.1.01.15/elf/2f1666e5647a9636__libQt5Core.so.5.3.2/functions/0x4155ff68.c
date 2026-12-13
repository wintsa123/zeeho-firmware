// 功能：构造 QTemporaryDir 对象。
// 名称：QTemporaryDir
// 地址：0x4155ff68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryDir::QTemporaryDir() */

QTemporaryDir * __thiscall QTemporaryDir::QTemporaryDir(QTemporaryDir *this)

{
  undefined4 *puVar1;
  undefined1 auStack_14 [4];

  puVar1 = operator_new(8);
  *puVar1 = QArrayData::shared_null;
  *(undefined4 **)this = puVar1;
  *(undefined2 *)(puVar1 + 1) = 1;
  FUN_4155fe54(auStack_14);
  FUN_4155fd78(puVar1,auStack_14);
  FUN_414d7bdc(auStack_14);
  return this;
}
