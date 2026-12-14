// 功能：取插件 +8 和 +0xc 的属性数据，按返回对象布局写出，控制块非空时增加引用计数。
// 名称：getProperty
// 地址：0x41a2e
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::getProperty() */

void MCUCOMPlugin::getProperty(void)

{
  undefined4 *in_r0;
  QBasicAtomicInteger<int> *this;
  int in_r1;

  this = *(QBasicAtomicInteger<int> **)(in_r1 + 0xc);
  in_r0[1] = *(undefined4 *)(in_r1 + 8);
  *in_r0 = this;
  if (this != (QBasicAtomicInteger<int> *)0x0) {
    QBasicAtomicInteger<int>::ref(this);
  }
  return;
}
