// 功能：实现 enumerator：处理相关业务逻辑；调用 QMetaProperty::enumerator，返回处理结果。
// 名称：enumerator
// 地址：0x4159dc9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::enumerator() const */

void QMetaProperty::enumerator(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(in_r1 + 0x10);
  *in_r0 = *(undefined4 *)(in_r1 + 0xc);
  in_r0[1] = uVar1;
  return;
}
