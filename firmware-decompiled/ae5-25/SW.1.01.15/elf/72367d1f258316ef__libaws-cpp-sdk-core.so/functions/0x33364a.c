// 功能：非空时调用 AWSErrorMarshaller 虚析构并释放对象内存
// 名称：Delete<Aws::Client::AWSErrorMarshaller>
// 地址：0x33364a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Client::AWSErrorMarshaller>::value, void>::type
   Aws::Delete<Aws::Client::AWSErrorMarshaller>(Aws::Client::AWSErrorMarshaller*) */

void Aws::Delete<Aws::Client::AWSErrorMarshaller>(AWSErrorMarshaller *param_1)

{
  AWSErrorMarshaller *pAVar1;

  if (param_1 != (AWSErrorMarshaller *)0x0) {
    if (param_1 == (AWSErrorMarshaller *)0x0) {
      pAVar1 = (AWSErrorMarshaller *)0x0;
    }
    else {
      pAVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pAVar1);
  }
  return;
}
