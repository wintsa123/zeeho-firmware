// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::Client::JsonErrorMarshaller>
// 地址：0x333980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Client::JsonErrorMarshaller>::value, void>::type
   Aws::Delete<Aws::Client::JsonErrorMarshaller>(Aws::Client::JsonErrorMarshaller*) */

void Aws::Delete<Aws::Client::JsonErrorMarshaller>(JsonErrorMarshaller *param_1)

{
  JsonErrorMarshaller *pJVar1;

  if (param_1 != (JsonErrorMarshaller *)0x0) {
    if (param_1 == (JsonErrorMarshaller *)0x0) {
      pJVar1 = (JsonErrorMarshaller *)0x0;
    }
    else {
      pJVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pJVar1);
  }
  return;
}
