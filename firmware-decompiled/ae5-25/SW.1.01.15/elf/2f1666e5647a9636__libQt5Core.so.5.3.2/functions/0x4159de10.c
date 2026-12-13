// 功能：QMetaProperty：判断是否为 Scriptable。
// 名称：isScriptable
// 地址：0x4159de10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isScriptable(QObject const*) const */

undefined1 QMetaProperty::isScriptable(QObject *param_1)

{
  QMetaObject *this;
  int in_r1;
  undefined1 local_15;
  undefined1 *local_14;

  this = *(QMetaObject **)param_1;
  local_15 = 0;
  if ((this != (QMetaObject *)0x0) &&
     (local_15 = (undefined1)
                 ((*(uint *)(*(int *)(this + 8) + (*(int *)(param_1 + 4) + 2) * 4) & 0x7fff) >> 0xe)
     , in_r1 != 0)) {
    local_14 = &local_15;
    QMetaObject::propertyOffset(this);
    QMetaObject::metacall();
  }
  return local_15;
}
