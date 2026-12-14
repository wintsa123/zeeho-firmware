// 功能：实现 _M_push_back_aux<__dirstream*&,std::filesystem::path_const&>：设置、写入或发送数据；调用 _M_push_back_aux<__dirstream*&, std::filesystem::path const&>、__throw_length_error、max_size、_M_reallocate_map、operator_new，使用字符串 "cannot create std::deque larger than max_size…"，根…
// 名称：_M_push_back_aux<__dirstream*&,std::filesystem::path_const&>
// 地址：0x41d2c664
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::deque<std::filesystem::_Dir, std::allocator<std::filesystem::_Dir>
   >::_M_push_back_aux<__dirstream*&, std::filesystem::path const&>(__dirstream*&,
   std::filesystem::path const&) */

void __thiscall
std::deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::
_M_push_back_aux<__dirstream*&,std::filesystem::path_const&>
          (deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *this,
          __dirstream **param_1,path *param_2)

{
  void *pvVar1;
  __dirstream *p_Var2;
  int iVar3;
  undefined4 *puVar4;

  iVar3 = *(int *)(this + 0x24);
  if ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 3) * -0x55555555 +
      ((iVar3 - *(int *)(this + 0x14) >> 2) + -1) * 0x15 +
      (*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 3) * -0x55555555 == 0x5555555) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("cannot create std::deque larger than max_size()");
  }
  if ((uint)(*(int *)(this + 4) - (iVar3 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar3 = *(int *)(this + 0x24);
  }
  pvVar1 = operator_new(0x1f8);
  p_Var2 = *param_1;
  *(void **)(iVar3 + 4) = pvVar1;
  puVar4 = *(undefined4 **)(this + 0x18);
  *puVar4 = p_Var2;
  std::string::string((string *)(puVar4 + 1),(string *)param_2);
  filesystem::path::_List::_List((_List *)(puVar4 + 2),(_List *)(param_2 + 4));
  puVar4[3] = 0x41d6af20;
  filesystem::path::_List::_List((_List *)(puVar4 + 4));
  iVar3 = *(int *)(this + 0x24);
  *(undefined1 *)(puVar4 + 5) = 0;
  *(int *)(this + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(this + 0x18) = iVar3;
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x1f8;
  return;
}
