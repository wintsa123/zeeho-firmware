// 功能：JsonView::GetDouble：按 key 读取 double 值，缺失或类型不符时返回 fallback。
// 名称：GetDouble
// 地址：0x369510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::GetDouble(std::__cxx11::string const&) const */

undefined4 Aws::Utils::Json::JsonView::GetDouble(string *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_value",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1f1,"double Aws::Utils::Json::JsonView::GetDouble(const String&) const");
  }
  uVar3 = *(undefined4 *)param_1;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,499,"double Aws::Utils::Json::JsonView::GetDouble(const String&) const");
  }
  return *(undefined4 *)(iVar2 + 0x18);
}
