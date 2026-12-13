// 功能：功能未能确认；可见对 ref 的调用。
// 名称：getMCUCOMModule
// 地址：0x41a44
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::getMCUCOMModule() */

void MCUCOMPlugin::getMCUCOMModule(void)

{
  undefined4 *in_r0;
  QBasicAtomicInteger<int> *this;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  this = *(QBasicAtomicInteger<int> **)(in_r1 + 0x14);
  in_r0[1] = this;
  if (this != (QBasicAtomicInteger<int> *)0x0) {
    QBasicAtomicInteger<int>::ref(this);
    QBasicAtomicInteger<int>::ref((QBasicAtomicInteger<int> *)(in_r0[1] + 4));
  }
  return;
}
