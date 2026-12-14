// 功能：遍历所有测试套件和测试，按过滤器匹配结果输出待运行测试列表。
// 名称：ListTestsMatchingFilter
// 地址：0xb5cc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::ListTestsMatchingFilter() */

void __thiscall testing::internal::UnitTestImpl::ListTestsMatchingFilter(UnitTestImpl *this)

{
  bool bVar1;
  undefined4 *puVar2;
  vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *pvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  stringstream asStack_1d4 [8];
  ostream aoStack_1cc [200];
  undefined4 local_104;
  undefined4 local_100;
  UnitTestOptions aUStack_fc [24];
  string asStack_e4 [24];
  UnitTestOptions aUStack_cc [24];
  allocator aaStack_b4 [4];
  XmlUnitTestResultPrinter aXStack_b0 [28];
  UnitTestOptions aUStack_94 [24];
  JsonUnitTestResultPrinter aJStack_7c [28];
  UnitTestOptions aUStack_60 [24];
  stringstream asStack_48 [24];
  TestInfo *local_30;
  TestSuite *local_2c;
  FILE *local_28;
  string *local_24;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_20;
  undefined4 local_1c;
  uint local_18;
  char local_11;

  local_1c = 0xfa;
  local_20 = (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68);
  local_100 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin(local_20);
  local_104 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end(local_20);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_100,(__normal_iterator *)&local_104), bVar1)
  {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_100);
    local_2c = (TestSuite *)*puVar2;
    local_11 = '\0';
    local_18 = 0;
    while( true ) {
      pvVar3 = (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
               TestSuite::test_info_list(local_2c);
      uVar4 = std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::size(pvVar3);
      if (uVar4 <= local_18) break;
      pvVar3 = (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
               TestSuite::test_info_list(local_2c);
      piVar5 = (int *)std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::operator[]
                                (pvVar3,local_18);
      local_30 = (TestInfo *)*piVar5;
      if (local_30[0x5a] != (TestInfo)0x0) {
        if (local_11 != '\x01') {
          local_11 = '\x01';
          uVar6 = TestSuite::name();
          printf("%s.",uVar6);
          iVar7 = TestSuite::type_param(local_2c);
          if (iVar7 != 0) {
            printf("  # %s = ","TypeParam");
            uVar6 = TestSuite::type_param(local_2c);
            FUN_000b5c50(uVar6,0xfa);
          }
          putchar(10);
        }
        uVar6 = TestInfo::name();
        printf("  %s",uVar6);
        iVar7 = TestInfo::value_param(local_30);
        if (iVar7 != 0) {
          printf("  # %s = ","GetParam()");
          uVar6 = TestInfo::value_param(local_30);
          FUN_000b5c50(uVar6,0xfa);
        }
        putchar(10);
      }
      local_18 = local_18 + 1;
    }
    __gnu_cxx::
    __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_100);
  }
  fflush(stdout);
  UnitTestOptions::GetOutputFormat_abi_cxx11_(aUStack_fc);
  local_24 = (string *)aUStack_fc;
  bVar1 = std::operator==(local_24,"xml");
  if ((bVar1) || (bVar1 = std::operator==(local_24,"json"), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    UnitTestOptions::GetAbsolutePathToOutputFile_abi_cxx11_(aUStack_cc);
    pcVar8 = (char *)std::__cxx11::string::c_str();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,pcVar8,aaStack_b4);
    local_28 = (FILE *)FUN_000a5e30(asStack_e4);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::__cxx11::string::~string((string *)aUStack_cc);
    std::__cxx11::stringstream::stringstream(asStack_1d4);
    bVar1 = std::operator==(local_24,"xml");
    if (bVar1) {
      UnitTestOptions::GetAbsolutePathToOutputFile_abi_cxx11_(aUStack_94);
      pcVar8 = (char *)std::__cxx11::string::c_str();
      XmlUnitTestResultPrinter::XmlUnitTestResultPrinter(aXStack_b0,pcVar8);
      XmlUnitTestResultPrinter::PrintXmlTestsList(aoStack_1cc,(vector *)(this + 0x68));
      XmlUnitTestResultPrinter::~XmlUnitTestResultPrinter(aXStack_b0);
      std::__cxx11::string::~string((string *)aUStack_94);
    }
    else {
      bVar1 = std::operator==(local_24,"json");
      if (bVar1) {
        UnitTestOptions::GetAbsolutePathToOutputFile_abi_cxx11_(aUStack_60);
        pcVar8 = (char *)std::__cxx11::string::c_str();
        JsonUnitTestResultPrinter::JsonUnitTestResultPrinter(aJStack_7c,pcVar8);
        JsonUnitTestResultPrinter::PrintJsonTestList(aoStack_1cc,(vector *)(this + 0x68));
        JsonUnitTestResultPrinter::~JsonUnitTestResultPrinter(aJStack_7c);
        std::__cxx11::string::~string((string *)aUStack_60);
      }
    }
    StringStreamToString(asStack_48);
    pcVar8 = (char *)std::__cxx11::string::c_str();
    fputs(pcVar8,local_28);
    std::__cxx11::string::~string((string *)asStack_48);
    fclose(local_28);
    std::__cxx11::stringstream::~stringstream(asStack_1d4);
  }
  std::__cxx11::string::~string((string *)aUStack_fc);
  return;
}
