// 功能：std::unique_ptr<string>::reset：换入新指针并释放旧 string 对象。
// 名称：reset
// 地址：0x9e65a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::reset(std::__cxx11::string*) */

void __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::reset
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this,
          string *param_1)

{
  string **ppsVar1;
  default_delete<std::__cxx11::string> *this_00;
  type *ptVar2;
  string *local_18;
  unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *local_14;

  local_18 = param_1;
  local_14 = this;
  ppsVar1 = (string **)
            __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::_M_ptr
                      ((__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
                        *)this);
  swap<std::__cxx11::string*>(ppsVar1,&local_18);
  if (local_18 != (string *)0x0) {
    this_00 = (default_delete<std::__cxx11::string> *)get_deleter(local_14);
    ptVar2 = move<std::__cxx11::string*&>(&local_18);
    default_delete<std::__cxx11::string>::operator()(this_00,*(string **)ptVar2);
  }
  return;
}
