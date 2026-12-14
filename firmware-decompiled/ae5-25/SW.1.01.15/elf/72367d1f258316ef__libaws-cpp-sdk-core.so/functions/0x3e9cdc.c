// 功能：GetAllObjects 的迭代回调：用 aws_byte_cursor 指向的键构造 basic_string，封装 JsonView 并把键值对 emplace 进 map<string,JsonView>，返回 0 继续遍历。
// 名称：FUN_003e9cdc
// 地址：0x3e9cdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_003e9cdc(undefined4 param_1,uint *param_2,aws_json_value *param_3,undefined4 param_4,
            JsonView *param_5)

{
  char *pcVar1;
  uint uVar2;
  basic_string abStack_40 [8];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_38 [28];
  StlAllocator<char> aSStack_1c [4];
  JsonView aJStack_18 [4];
  JsonView *local_14;

  local_14 = param_5;
  pcVar1 = (char *)param_2[1];
  uVar2 = *param_2;
  Aws::Crt::StlAllocator<char>::StlAllocator(aSStack_1c);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (abStack_38,pcVar1,uVar2,(StlAllocator *)aSStack_1c);
  Aws::Crt::JsonView::JsonView(aJStack_18,param_3);
  std::
  map<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::JsonView,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  ::
  emplace<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::JsonView>
            (abStack_40,local_14);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string(abStack_38);
  Aws::Crt::StlAllocator<char>::~StlAllocator(aSStack_1c);
  return 0;
}
