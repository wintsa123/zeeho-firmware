// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x140a8
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_char<char>::__value, bool>::__type
   std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

bool std::operator==(string *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;

  __n = *(size_t *)(param_1 + 4);
  if (__n == *(size_t *)(param_2 + 4)) {
    if (__n == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = memcmp(*(void **)param_1,*(void **)param_2,__n);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
