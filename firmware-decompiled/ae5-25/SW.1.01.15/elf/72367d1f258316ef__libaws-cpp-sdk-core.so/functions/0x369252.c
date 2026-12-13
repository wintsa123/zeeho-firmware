// 功能：功能未能确认；可见对 __assert_fail、std::__cxx11::string::c_str 的调用。
// 名称：GetBool
// 地址：0x369252
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::GetBool(std::__cxx11::string const&) const */

bool Aws::Utils::Json::JsonView::GetBool(string *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_value",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1b9,"bool Aws::Utils::Json::JsonView::GetBool(const String&) const");
  }
  uVar3 = *(undefined4 *)param_1;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1bb,"bool Aws::Utils::Json::JsonView::GetBool(const String&) const");
  }
  iVar2 = cJSON_AS4CPP_IsTrue(iVar2);
  return iVar2 != 0;
}
