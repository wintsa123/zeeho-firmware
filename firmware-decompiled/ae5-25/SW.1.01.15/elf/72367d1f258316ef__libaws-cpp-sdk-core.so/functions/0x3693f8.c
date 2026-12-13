// 功能：功能未能确认；可见对 __assert_fail、std::__cxx11::string::c_str 的调用。
// 名称：GetInt64
// 地址：0x3693f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::GetInt64(std::__cxx11::string const&) const */

undefined8 __thiscall Aws::Utils::Json::JsonView::GetInt64(JsonView *this,string *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_value",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1d5,"int64_t Aws::Utils::Json::JsonView::GetInt64(const String&) const");
  }
  uVar3 = *(undefined4 *)this;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1d7,"int64_t Aws::Utils::Json::JsonView::GetInt64(const String&) const");
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    uVar4 = __aeabi_d2lz(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                         *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),param_1);
  }
  else {
    uVar4 = StringUtils::ConvertToInt64(*(char **)(iVar2 + 0x10));
  }
  return uVar4;
}
