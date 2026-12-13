// 功能：功能未能确认；函数体调用了 FUN_415ca3f8、FUN_415ca9f4。
// 名称：inherits
// 地址：0x415cb63e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::inherits(QString const&) const */

void QMimeType::inherits(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QString *in_r1;

  iVar1 = ::operator==((QString *)(*(int *)param_1 + 4),in_r1);
  if (iVar1 == 0) {
    uVar2 = FUN_415ca3f8();
    FUN_415ca9f4(uVar2,*(int *)param_1 + 4);
    return;
  }
  return;
}
