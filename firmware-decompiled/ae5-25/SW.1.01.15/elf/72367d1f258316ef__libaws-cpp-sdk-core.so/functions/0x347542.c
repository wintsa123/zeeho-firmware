// 功能：DocumentView::GetObject(const string&) const：断言 m_json 非空，按键取子项后构造并返回包装该子对象的 DocumentView。
// 名称：GetObject
// 地址：0x347542
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::GetObject(std::__cxx11::string const&) const */

undefined4 Aws::Utils::DocumentView::GetObject(string *param_1)

{
  undefined4 uVar1;
  cJSON *pcVar2;
  undefined4 uVar3;
  undefined4 local_14 [2];

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_json",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x24a,
                  "Aws::Utils::DocumentView Aws::Utils::DocumentView::GetObject(const String&) const"
                 );
  }
  uVar3 = *(undefined4 *)param_1;
  uVar1 = std::__cxx11::string::c_str();
  pcVar2 = (cJSON *)cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  DocumentView((DocumentView *)local_14,pcVar2);
  return local_14[0];
}
