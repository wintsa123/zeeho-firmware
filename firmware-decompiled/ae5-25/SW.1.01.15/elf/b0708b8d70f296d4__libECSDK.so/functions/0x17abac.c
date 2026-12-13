// 功能：功能未能确认；可见对 ValueIterator::ValueIterator 的调用。
// 名称：end
// 地址：0x17abac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::end() */

void Json::Value::end(void)

{
  ValueIterator *in_r0;
  int *in_r1;
  int local_c;

  if ((*(byte *)(in_r1 + 2) - 6 < 2) && (*in_r1 != 0)) {
    local_c = *in_r1 + 4;
    ValueIterator::ValueIterator(in_r0,(_Rb_tree_iterator *)&local_c);
    return;
  }
  ValueIterator::ValueIterator(in_r0);
  return;
}
