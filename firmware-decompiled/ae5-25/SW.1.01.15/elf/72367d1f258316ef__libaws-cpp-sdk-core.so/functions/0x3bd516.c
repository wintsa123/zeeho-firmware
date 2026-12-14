// 功能：让 unique_ptr<string,Aws::ArrayDeleter<string>> 接管新的字符串数组指针：保存旧指针、交换所有权，并由 ArrayDeleter 释放旧数组。
// 名称：reset
// 地址：0x3bd516
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, Aws::ArrayDeleter<std::__cxx11::string >
   >::reset(std::__cxx11::string*) */

void __thiscall
std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::reset
          (unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this,
          string *param_1)

{
  string **ppsVar1;
  ArrayDeleter<std::__cxx11::string> *this_00;
  type *ptVar2;
  string *local_18;
  unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *local_14;

  local_18 = param_1;
  local_14 = this;
  ppsVar1 = (string **)
            __uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::_M_ptr
                      ((__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>
                        *)this);
  swap<std::__cxx11::string*>(ppsVar1,&local_18);
  if (local_18 != (string *)0x0) {
    this_00 = (ArrayDeleter<std::__cxx11::string> *)get_deleter(local_14);
    ptVar2 = move<std::__cxx11::string*&>(&local_18);
    Aws::ArrayDeleter<std::__cxx11::string>::operator()(this_00,*(string **)ptVar2);
  }
  return;
}
