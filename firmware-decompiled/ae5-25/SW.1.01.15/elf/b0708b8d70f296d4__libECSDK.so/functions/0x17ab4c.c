// 功能：功能未能确认；可见对 ValueConstIterator::ValueConstIterator 的调用。
// 名称：end
// 地址：0x17ab4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::end() const */

void Json::Value::end(void)

{
  ValueConstIterator *in_r0;
  int *in_r1;
  int local_c;

  if ((*(byte *)(in_r1 + 2) - 6 < 2) && (*in_r1 != 0)) {
    local_c = *in_r1 + 4;
    ValueConstIterator::ValueConstIterator(in_r0,(_Rb_tree_iterator *)&local_c);
    return;
  }
  ValueConstIterator::ValueConstIterator(in_r0);
  return;
}
