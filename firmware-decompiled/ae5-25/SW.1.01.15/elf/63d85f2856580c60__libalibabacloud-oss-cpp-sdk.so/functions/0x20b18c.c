// 功能：内部函数：作为内部辅助例程执行数据处理；调用 begin、end、std::__cxx11::string::compare，包含循环遍历，返回处理结果。
// 名称：FUN_0020b18c
// 地址：0x20b18c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0020b18c(list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_10;
  int local_c;

  local_c = 0;
  local_10 = param_1;
  local_18 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                       (param_1);
  local_1c = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                       (local_10);
  while (iVar1 = std::operator!=((_List_const_iterator *)&local_18,(_List_const_iterator *)&local_1c
                                ), iVar1 != 0) {
    local_14 = (char *)std::_List_const_iterator<std::__cxx11::string>::operator*
                                 ((_List_const_iterator<std::__cxx11::string> *)&local_18);
    iVar1 = std::__cxx11::string::compare(local_14);
    local_c = local_c + (uint)(iVar1 == 0);
    std::_List_const_iterator<std::__cxx11::string>::operator++
              ((_List_const_iterator<std::__cxx11::string> *)&local_18);
  }
  return local_c;
}
