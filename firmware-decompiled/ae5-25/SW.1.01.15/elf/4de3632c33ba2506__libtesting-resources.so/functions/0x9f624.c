// 功能：恢复已保存的环境变量：非空值调用 SetEnv 写回，空值调用 UnSetEnv 删除。
// 名称：RestoreEnvironmentVariables
// 地址：0x9f624
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::RestoreEnvironmentVariables() */

void Aws::Testing::RestoreEnvironmentVariables(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
  *local_14;

  local_14 = (vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
              *)&DAT_000ef5f8;
  local_1c = std::
             vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
             ::begin((vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                      *)&DAT_000ef5f8);
  local_20 = std::
             vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
             ::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_1c,(__normal_iterator *)&local_20), bVar1) {
    local_18 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
               ::operator*((__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                            *)&local_1c);
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 == 0) {
      pcVar4 = (char *)*local_18;
      pcVar3 = (char *)std::__cxx11::string::c_str();
      Environment::SetEnv(pcVar4,pcVar3,1);
    }
    else {
      Environment::UnSetEnv((char *)*local_18);
    }
    __gnu_cxx::
    __normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
    ::operator++((__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                  *)&local_1c);
  }
  return;
}
