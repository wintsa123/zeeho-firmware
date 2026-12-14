// 功能：实现 dynamicPropertyNames：处理相关业务逻辑；调用 QObject::dynamicPropertyNames、FUN_41517740，根据条件分支处理，返回处理结果。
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
