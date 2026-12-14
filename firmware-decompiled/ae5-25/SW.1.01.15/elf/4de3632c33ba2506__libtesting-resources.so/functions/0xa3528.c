// 功能：解析 --gtest_internal_run_death_test 标志并构造 InternalRunDeathTestFlag。
// 名称：ParseInternalRunDeathTestFlag
// 地址：0xa3528
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParseInternalRunDeathTestFlag() */

InternalRunDeathTestFlag * testing::internal::ParseInternalRunDeathTestFlag(void)

{
  bool bVar1;
  int iVar2;
  string *psVar3;
  InternalRunDeathTestFlag *this;
  int local_40;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_3c [12];
  int local_30;
  int local_2c;
  string asStack_28 [24];

  bVar1 = std::operator==((string *)FLAGS_gtest_internal_run_death_test_abi_cxx11_,"");
  if (bVar1) {
    return (InternalRunDeathTestFlag *)0x0;
  }
  local_2c = -1;
  local_30 = -1;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_3c);
  SplitString((string *)FLAGS_gtest_internal_run_death_test_abi_cxx11_,'|',(vector *)avStack_3c);
  local_40 = -1;
  iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_3c);
  if (iVar2 == 4) {
    psVar3 = (string *)
             std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                       (avStack_3c,1);
    bVar1 = ParseNaturalNumber<int>(psVar3,&local_2c);
    if (bVar1) {
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         (avStack_3c,2);
      bVar1 = ParseNaturalNumber<int>(psVar3,&local_30);
      if (bVar1) {
        psVar3 = (string *)
                 std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                           (avStack_3c,3);
        bVar1 = ParseNaturalNumber<int>(psVar3,&local_40);
        if (bVar1) {
          bVar1 = false;
          goto LAB_000a35f4;
        }
      }
    }
  }
  bVar1 = true;
LAB_000a35f4:
  if (bVar1) {
    std::operator+((char *)asStack_28,(string *)"Bad --gtest_internal_run_death_test flag: ");
    FUN_000a0904(asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  psVar3 = (string *)
           std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                     (avStack_3c,0);
  this = operator_new(0x24);
  InternalRunDeathTestFlag::InternalRunDeathTestFlag(this,psVar3,local_2c,local_30,local_40);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_3c);
  return this;
}
