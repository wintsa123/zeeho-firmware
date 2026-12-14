// 功能：循环构造：从 move_iterator<string*> 区间逐个用 _Construct 移动构造未初始化 string，返回尾指针。
// 名称：__uninit_copy<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*>
// 地址：0xd0464
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::__cxx11::string*>,
   std::__cxx11::string*>(std::move_iterator<std::__cxx11::string*>,
   std::move_iterator<std::__cxx11::string*>, std::__cxx11::string*) */

string * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*>
                   (undefined4 param_1,undefined4 param_2,string *param_3)

{
  bool bVar1;
  string *psVar2;
  string *psVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  string *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    psVar2 = __addressof<std::__cxx11::string>(local_14);
    psVar3 = (string *)
             move_iterator<std::__cxx11::string*>::operator*
                       ((move_iterator<std::__cxx11::string*> *)local_1c);
    _Construct<std::__cxx11::string,std::__cxx11::string>(psVar2,psVar3);
    move_iterator<std::__cxx11::string*>::operator++
              ((move_iterator<std::__cxx11::string*> *)local_1c);
    local_14 = local_14 + 0x18;
  }
  return local_14;
}
