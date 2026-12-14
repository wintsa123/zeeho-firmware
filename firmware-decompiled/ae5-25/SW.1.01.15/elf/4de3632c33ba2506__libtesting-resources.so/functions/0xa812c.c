// 功能：SplitString：按分隔符把字符串拆成子串向量，支持空分隔符/特殊分隔语义。
// 名称：SplitString
// 地址：0xa812c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SplitString(std::__cxx11::string const&, char,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >*) */

void testing::internal::SplitString(string *param_1,char param_2,vector *param_3)

{
  int iVar1;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_4c [12];
  string asStack_40 [24];
  string asStack_28 [24];
  int local_10;
  int local_c;

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_4c);
  local_c = 0;
  do {
    iVar1 = AlwaysTrue();
    if (iVar1 == 0) {
LAB_000a81c8:
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::swap
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
                 (vector *)avStack_4c);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_4c);
      return;
    }
    local_10 = std::__cxx11::string::find((char)param_1,(uint)(byte)param_2);
    if (local_10 == -1) {
      std::__cxx11::string::substr((uint)asStack_40,(uint)param_1);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                (avStack_4c,asStack_40);
      std::__cxx11::string::~string(asStack_40);
      goto LAB_000a81c8;
    }
    std::__cxx11::string::substr((uint)asStack_28,(uint)param_1);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              (avStack_4c,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    local_c = local_10 + 1;
  } while( true );
}
