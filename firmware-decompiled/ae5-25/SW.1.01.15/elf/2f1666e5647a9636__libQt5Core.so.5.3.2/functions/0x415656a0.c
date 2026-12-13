// 功能：QUrl：设置 Scheme。
// 名称：setScheme
// 地址：0x415656a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setScheme(QString const&) */

void __thiscall QUrl::setScheme(QUrl *this,QString *param_1)

{
  detach(this);
  FUN_415641c2(*(int *)this + 0x24);
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    *(ushort *)(*(int *)this + 0x28) = *(ushort *)(*(int *)this + 0x28) & 0xfefe;
    QString::clear();
    return;
  }
  FUN_41566bc8(*(undefined4 *)this,param_1,*(int *)(*(int *)param_1 + 4),1);
  return;
}
