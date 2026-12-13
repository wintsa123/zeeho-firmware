// 功能：功能未能确认；可见对 JsonValue::JsonValue 的调用。
// 名称：Materialize
// 地址：0x369da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::Materialize() const */

JsonValue * Aws::Utils::Json::JsonView::Materialize(void)

{
  JsonValue *in_r0;
  undefined4 *in_r1;

  JsonValue::JsonValue(in_r0,(cJSON *)*in_r1);
  return in_r0;
}
