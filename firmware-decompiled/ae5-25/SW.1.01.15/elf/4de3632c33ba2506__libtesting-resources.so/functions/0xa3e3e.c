// 功能：功能未能确认；可见对 std::__cxx11::string::begin、std::__cxx11::string::end 的调用。
// 名称：Normalize
// 地址：0xa3e3e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::Normalize() */

void __thiscall testing::internal::FilePath::Normalize(FilePath *this)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_15;
  FilePath *local_14;

  local_38 = std::__cxx11::string::begin();
  local_14 = this;
  local_3c = std::__cxx11::string::begin();
  local_40 = std::__cxx11::string::end();
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_3c,(__normal_iterator *)&local_40);
    if (!bVar1) {
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24,
                 (__normal_iterator *)&local_38);
      local_1c = std::__cxx11::string::end();
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_20,
                 (__normal_iterator *)&local_1c);
      std::__cxx11::string::erase(this,local_24,local_20);
      return;
    }
    puVar3 = (undefined1 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                       ((__normal_iterator<char*,std::__cxx11::string> *)&local_3c);
    local_15 = *puVar3;
    cVar2 = FUN_000a366c(local_15);
    if (cVar2 == '\x01') {
      local_30 = std::__cxx11::string::begin();
      bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_38,(__normal_iterator *)&local_30);
      if (bVar1) {
LAB_000a3f0c:
        bVar1 = true;
      }
      else {
        local_2c = std::prev<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(local_38,1);
        pcVar4 = (char *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                                   ((__normal_iterator<char*,std::__cxx11::string> *)&local_2c);
        if (*pcVar4 != '/') goto LAB_000a3f0c;
        bVar1 = false;
      }
      if (bVar1) {
        local_28 = __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                             ((__normal_iterator<char*,std::__cxx11::string> *)&local_38,0);
        puVar3 = (undefined1 *)
                 __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                           ((__normal_iterator<char*,std::__cxx11::string> *)&local_28);
        *puVar3 = 0x2f;
      }
    }
    else {
      local_34 = __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                           ((__normal_iterator<char*,std::__cxx11::string> *)&local_38,0);
      puVar3 = (undefined1 *)
               __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                         ((__normal_iterator<char*,std::__cxx11::string> *)&local_34);
      *puVar3 = local_15;
    }
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)&local_3c);
  } while( true );
}
