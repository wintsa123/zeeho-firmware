// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Client::XmlErrorMarshaller>
// 地址：0x3331b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller* Aws::New<Aws::Client::XmlErrorMarshaller>(char const*) */

XmlErrorMarshaller * Aws::New<Aws::Client::XmlErrorMarshaller>(char *param_1)

{
  void *pvVar1;
  XmlErrorMarshaller *this;

  pvVar1 = (void *)Malloc(param_1,4);
  this = operator_new(4,pvVar1);
  *(undefined4 *)this = 0;
  Client::XmlErrorMarshaller::XmlErrorMarshaller(this);
  return this;
}
