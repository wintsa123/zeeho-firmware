// 功能：QMetaProperty：判断是否为 Stored。
// 名称：isStored
// 地址：0x4159de4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isStored(QObject const*) const */

uint QMetaProperty::isStored(QObject *param_1)

{
  QMetaObject *this;
  int in_r1;
  undefined4 uStack_18;
  int local_14;

  this = *(QMetaObject **)param_1;
  uStack_18 = 0;
  if (this != (QMetaObject *)0x0) {
    uStack_18._0_3_ = SUB43(param_1,0);
    uStack_18 = CONCAT13((char)*(undefined2 *)(*(int *)(this + 8) + *(int *)(param_1 + 4) * 4 + 10),
                         (undefined3)uStack_18) & 0x1ffffff;
    if (in_r1 != 0) {
      local_14 = (int)&uStack_18 + 3;
      QMetaObject::propertyOffset(this);
      QMetaObject::metacall();
    }
    uStack_18 = uStack_18 >> 0x18;
  }
  return uStack_18;
}
