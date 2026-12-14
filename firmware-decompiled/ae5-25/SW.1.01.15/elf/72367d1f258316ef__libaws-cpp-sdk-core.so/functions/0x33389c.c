// 功能：非空时析构并释放 XmlErrorMarshaller 对象
// 名称：Delete<Aws::Client::XmlErrorMarshaller>
// 地址：0x33389c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Client::XmlErrorMarshaller>::value, void>::type
   Aws::Delete<Aws::Client::XmlErrorMarshaller>(Aws::Client::XmlErrorMarshaller*) */

void Aws::Delete<Aws::Client::XmlErrorMarshaller>(XmlErrorMarshaller *param_1)

{
  XmlErrorMarshaller *pXVar1;

  if (param_1 != (XmlErrorMarshaller *)0x0) {
    if (param_1 == (XmlErrorMarshaller *)0x0) {
      pXVar1 = (XmlErrorMarshaller *)0x0;
    }
    else {
      pXVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pXVar1);
  }
  return;
}
