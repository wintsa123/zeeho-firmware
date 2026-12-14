// 功能：JsonValue::WithString：向 JSON 对象以指定键写入字符串值，返回当前 JsonValue 以支持链式调用。（参数：char const*, std::__cxx11::string const&）
// 名称：WithString
// 地址：0x3689ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithString(char const*, std::__cxx11::string const&) */

char * Aws::Utils::Json::JsonValue::WithString(char *param_1,string *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)param_1 = uVar1;
  }
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = cJSON_AS4CPP_CreateString(uVar1);
  FUN_00368972(*(undefined4 *)param_1,param_2,uVar1);
  return param_1;
}
