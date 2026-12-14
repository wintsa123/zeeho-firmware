// 功能：按 XML 元素名返回允许属性列表：testsuites/testsuite 返回 disabled 属性组，testcase 返回 classname 属性组，未知元素记录日志并返回空向量。
// 名称：FUN_000aa882
// 地址：0xaa882
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

testing * FUN_000aa882(testing *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  GTestLog aGStack_c [4];

  bVar1 = std::operator==(param_2,"testsuites");
  if (bVar1) {
    testing::ArrayAsVector<8u>(param_1,&PTR_s_disabled_000eb5b8);
  }
  else {
    bVar1 = std::operator==(param_2,"testsuite");
    if (bVar1) {
      testing::ArrayAsVector<8u>(param_1,&PTR_s_disabled_000eb5d8);
    }
    else {
      bVar1 = std::operator==(param_2,"testcase");
      if (bVar1) {
        testing::ArrayAsVector<8u>(param_1,&PTR_s_classname_000eb5f8);
      }
      else {
        iVar2 = testing::internal::IsTrue(false);
        if (iVar2 == 0) {
          testing::internal::GTestLog::GTestLog
                    (aGStack_c,3,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                     ,0x8f9);
          poVar3 = (ostream *)testing::internal::GTestLog::GetStream();
          poVar3 = std::operator<<(poVar3,"Condition false failed. ");
          poVar3 = std::operator<<(poVar3,"Unrecognized xml_element provided: ");
          std::operator<<(poVar3,param_2);
          testing::internal::GTestLog::~GTestLog(aGStack_c);
        }
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
      }
    }
  }
  return param_1;
}
