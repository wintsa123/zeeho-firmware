// 功能：Json::Value::end()：可变版本，对数组/对象用树头结点构造 ValueIterator 尾迭代器。
// 名称：end
// 地址：0x75d64
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::end() */

void Json::Value::end(void)

{
  ValueIterator *in_r0;
  int iVar1;
  Value *in_r1;
  int local_14 [2];

  iVar1 = type(in_r1);
  if ((iVar1 - 6U < 2) && (*(int *)in_r1 != 0)) {
    local_14[0] = *(int *)in_r1 + 4;
    ValueIterator::ValueIterator(in_r0,(_Rb_tree_iterator *)local_14);
    return;
  }
  ValueIterator::ValueIterator(in_r0);
  return;
}
