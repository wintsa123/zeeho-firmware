// 功能：发出 BaseControl 的 enableWirelessAutolink 信号。
// 名称：enableWirelessAutolink
// 地址：0x41eabfd8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::enableWirelessAutolink(bool) */

void BaseControl::enableWirelessAutolink(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
