// 功能：功能未能确认；函数体调用了 FUN_41517740。
// 名称：dynamicPropertyNames
// 地址：0x415aa504
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::dynamicPropertyNames() const */

void QObject::dynamicPropertyNames(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x1c) == 0) {
    *in_r0 = QListData::shared_null;
  }
  else {
    FUN_41517740();
  }
  return;
}
