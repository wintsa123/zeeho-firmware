// 功能：CoreErrorsMapper 的 GetErrorForName 实现：按错误名称在核心错误映射表中查找错误码并返回映射结果。
// 名称：GetErrorForName
// 地址：0x37ebb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::CoreErrorsMapper::GetErrorForName(char const*) */

CoreErrorsMapper * __thiscall
Aws::Client::CoreErrorsMapper::GetErrorForName(CoreErrorsMapper *this,char *param_1)

{
  map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
  *this_00;
  int iVar1;
  undefined4 local_34;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  undefined4 local_14 [2];

  this_00 = DAT_00688f78;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,param_1,aaStack_18);
  local_34 = std::
             map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
             ::find(this_00,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  local_14[0] = std::
                map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
                ::end(DAT_00688f78);
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_34,(_Rb_tree_iterator *)local_14);
  if (iVar1 == 0) {
    AWSError<Aws::Client::CoreErrors>::AWSError((AWSError<Aws::Client::CoreErrors> *)this,100,0);
  }
  else {
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                          *)&local_34);
    AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)(iVar1 + 0x18));
  }
  return this;
}
