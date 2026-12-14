// 功能：实现 key：处理相关业务逻辑；调用 QAssociativeIterable::const_iterator::key、QVariant::QVariant、FUN_415a999c、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：key
// 地址：0x415b3c04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::key() const */

void QAssociativeIterable::const_iterator::key(void)

{
  QVariant *in_r0;
  int in_r1;
  int local_2c;
  QVariant *local_28;
  uint uStack_24;
  QVariant aQStack_20 [20];

  (**(code **)(in_r1 + 0x2c))
            (&local_2c,in_r1 + 4,*(undefined4 *)(in_r1 + 8),*(undefined4 *)(in_r1 + 0x14));
  ::QVariant::QVariant(aQStack_20,local_2c,local_28,uStack_24);
  if (local_2c == 0x29) {
    ::QVariant::QVariant(in_r0,local_28);
  }
  else {
    FUN_415a999c();
  }
  ::QVariant::~QVariant(aQStack_20);
  return;
}
