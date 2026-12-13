// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::stringstream::stringstream 的调用。
// 名称：FUN_00368644
// 地址：0x368644
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_00368644(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  stringstream asStack_130 [208];
  string asStack_60 [24];
  char *pcStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  *(undefined1 *)(param_1 + 1) = 1;
  std::__cxx11::string::string((string *)(param_1 + 2));
  std::__cxx11::stringstream::stringstream(asStack_130);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&uStack_3c);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
            ((istreambuf_iterator<char,std::char_traits<char>> *)&uStack_34);
  std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator((ostream *)&uStack_2c);
  std::copy<char>(auStack_44,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,uStack_28);
  std::__cxx11::stringstream::str();
  uVar2 = std::__cxx11::string::c_str();
  iVar3 = cJSON_AS4CPP_ParseWithOpts(uVar2,&pcStack_48,1);
  *param_1 = iVar3;
  if ((*param_1 == 0) || (iVar3 = cJSON_AS4CPP_IsInvalid(*param_1), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 1) = 0;
    std::__cxx11::string::operator=
              ((string *)(param_1 + 2),"Failed to parse JSON. Invalid input at: ");
    std::__cxx11::string::operator+=((string *)(param_1 + 2),pcStack_48);
  }
  std::__cxx11::string::~string(asStack_60);
  std::__cxx11::stringstream::~stringstream(asStack_130);
  return param_1;
}
