// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、std::__cxx11::string::size、std::__cxx11::string::reserve、std::__cxx11::string::begin、std::__cxx11::string::end，操作全局量 LAB_00225530、LAB_002254b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_002253fc
// 地址：0x2253fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002253fc(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_54;
  string asStack_50 [24];
  string asStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_11;

  std::__cxx11::string::string(asStack_38);
  std::__cxx11::string::string(asStack_50);
  std::__cxx11::string::size();
  std::__cxx11::string::reserve((uint)asStack_50);
  local_54 = std::__cxx11::string::begin();
  do {
    local_20 = std::__cxx11::string::end();
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_54,(__normal_iterator *)&local_20);
    if (!bVar1) {
      uVar4 = 1;
LAB_00225530:
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      return uVar4;
    }
    pcVar2 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_54);
    local_11 = *pcVar2;
    std::__cxx11::string::push_back((char)asStack_50);
    if (local_11 == '/') {
LAB_002254b0:
      bVar1 = true;
    }
    else {
      local_18 = std::__cxx11::string::end();
      local_1c = __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator-
                           ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18,1);
      bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_54,(__normal_iterator *)&local_1c);
      if (bVar1) goto LAB_002254b0;
      bVar1 = false;
    }
    if (bVar1) {
      std::__cxx11::string::append(asStack_38);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      iVar3 = access(pcVar2,0);
      if (iVar3 != 0) {
        pcVar2 = (char *)std::__cxx11::string::c_str();
        iVar3 = mkdir(pcVar2,0x1fd);
        if (iVar3 != 0) {
          uVar4 = 0;
          goto LAB_00225530;
        }
      }
      std::__cxx11::string::clear();
    }
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_54);
  } while( true );
}
