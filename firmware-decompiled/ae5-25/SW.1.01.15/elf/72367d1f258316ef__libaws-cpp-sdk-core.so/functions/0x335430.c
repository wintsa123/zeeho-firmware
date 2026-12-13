// 功能：功能未能确认；可见对 Aws::Utils::Json::JsonValue::WithString、std::__cxx11::string::substr 的调用。
// 名称：FUN_00335430
// 地址：0x335430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00335430(char *param_1)

{
  char *pcVar1;
  JsonValue *this;
  longlong lVar2;
  uint in_stack_00000000;
  int in_stack_00000008;
  uint in_stack_0000000c;
  string asStack_40 [24];
  string asStack_28 [28];

  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithString(param_1,(string *)&DAT_0057e264);
  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithString(pcVar1,(string *)"Service");
  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithString(pcVar1,(string *)&DAT_0057e274);
  std::__cxx11::string::substr((uint)asStack_40,in_stack_00000000);
  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithString(pcVar1,(string *)"ClientId");
  lVar2 = Aws::Utils::DateTime::Millis();
  this = (JsonValue *)Aws::Utils::Json::JsonValue::WithInt64(pcVar1,lVar2);
  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithInteger(this,"Version",in_stack_00000008);
  std::__cxx11::string::substr((uint)asStack_28,in_stack_0000000c);
  Aws::Utils::Json::JsonValue::WithString(pcVar1,(string *)"UserAgent");
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_40);
  return;
}
