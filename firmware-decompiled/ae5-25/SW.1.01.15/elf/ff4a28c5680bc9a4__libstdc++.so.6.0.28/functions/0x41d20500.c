// 功能：实现 _M_push_back_aux<std::filesystem::__cxx11::path_const&>：设置、写入或发送数据；调用 _M_push_back_aux<std::filesystem::__cxx11::path const&>、__throw_length_error、max_size、_M_reallocate_map、operator_new，使用字符串 "cannot create std::deque larger than max_size…"，并访问全局量 LAB_4…
// 名称：_M_push_back_aux<std::filesystem::__cxx11::path_const&>
// 地址：0x41d20500
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_push_back_aux<std::filesystem::__cxx11::path const&>(std::filesystem::__cxx11::path const&)
    */

void __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_push_back_aux<std::filesystem::__cxx11::path_const&>
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this,path *param_1)

{
  void *pvVar1;
  int iVar2;
  uint __n;
  string *this_00;
  string *__dest;
  string *__src;
  uint local_24 [2];

  iVar2 = *(int *)(this + 0x24);
  if ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 2) * -0x49249249 +
      ((iVar2 - *(int *)(this + 0x14) >> 2) + -1) * 0x12 +
      (*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 2) * -0x49249249 == 0x4924924) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("cannot create std::deque larger than max_size()");
  }
  if ((uint)(*(int *)(this + 4) - (iVar2 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar2 = *(int *)(this + 0x24);
  }
  pvVar1 = operator_new(0x1f8);
  *(void **)(iVar2 + 4) = pvVar1;
  this_00 = *(string **)(this + 0x18);
  __n = *(uint *)(param_1 + 4);
  __dest = this_00 + 8;
  *(string **)this_00 = __dest;
  __src = *(string **)param_1;
  if (__src == (string *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      this_00[8] = *__src;
      goto LAB_41d20594;
    }
    if (__n == 0) goto LAB_41d20594;
  }
  else {
    __dest = (string *)__cxx11::string::_M_create(this_00,local_24,0);
    *(string **)this_00 = __dest;
    *(uint *)(this_00 + 8) = local_24[0];
  }
  memcpy(__dest,__src,__n);
  __dest = *(string **)this_00;
LAB_41d20594:
  *(uint *)(this_00 + 4) = local_24[0];
  __dest[local_24[0]] = (string)0x0;
  filesystem::__cxx11::path::_List::_List((_List *)(this_00 + 0x18),(_List *)(param_1 + 0x18));
  iVar2 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar2 + 4;
  iVar2 = *(int *)(iVar2 + 4);
  *(int *)(this + 0x18) = iVar2;
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x20) = iVar2 + 0x1f8;
  return;
}
