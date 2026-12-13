// 功能：功能未能确认；可见对 JsonObject::JsonObject 的调用。
// 名称：Materialize
// 地址：0x3ea244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::Materialize() const */

JsonObject * Aws::Crt::JsonView::Materialize(void)

{
  JsonObject *in_r0;
  undefined4 *in_r1;

  JsonObject::JsonObject(in_r0,(aws_json_value *)*in_r1);
  return in_r0;
}
