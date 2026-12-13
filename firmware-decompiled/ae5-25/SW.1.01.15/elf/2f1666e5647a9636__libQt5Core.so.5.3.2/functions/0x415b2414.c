// 功能：功能未能确认；可见对 QMetaType::typeName 的调用。
// 名称：typeName
// 地址：0x415b2414
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::typeName() const */

void QVariant::typeName(void)

{
  int in_r0;
  int in_r1;

  QMetaType::typeName((QMetaType *)(*(uint *)(in_r0 + 8) & 0x3fffffff),in_r1);
  return;
}
