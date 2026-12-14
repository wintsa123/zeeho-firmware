// 功能：DocumentView::GetDouble(const string&) const：断言 m_json 非空，按键取子项并返回其 valuedouble 字段表示的双精度值。
// 名称：GetDouble
// 地址：0x3471c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::GetDouble(std::__cxx11::string const&) const */

undefined4 Aws::Utils::DocumentView::GetDouble(string *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_json",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x209,"double Aws::Utils::DocumentView::GetDouble(const String&) const");
  }
  uVar3 = *(undefined4 *)param_1;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x20b,"double Aws::Utils::DocumentView::GetDouble(const String&) const");
  }
  return *(undefined4 *)(iVar2 + 0x18);
}
