// 功能：功能未能确认；可见对 type、ValueIterator::ValueIterator 的调用。
// 名称：begin
// 地址：0x75d2c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::begin() */

void Json::Value::begin(void)

{
  ValueIterator *in_r0;
  int iVar1;
  Value *in_r1;
  undefined4 local_14 [2];

  iVar1 = type(in_r1);
  if ((iVar1 - 6U < 2) && (*(int *)in_r1 != 0)) {
    local_14[0] = *(undefined4 *)(*(int *)in_r1 + 0xc);
    ValueIterator::ValueIterator(in_r0,(_Rb_tree_iterator *)local_14);
    return;
  }
  ValueIterator::ValueIterator(in_r0);
  return;
}
