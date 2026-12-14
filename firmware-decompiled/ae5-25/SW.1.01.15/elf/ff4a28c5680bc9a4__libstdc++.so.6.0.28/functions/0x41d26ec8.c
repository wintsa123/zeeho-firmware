// 功能：实现 parent_path：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::parent_path、_List::_List、has_relative_path、_List::end、std::__cxx11::string::_M_construct<char_const*>，操作全局量 LAB_41d26fa8，根据条件分支处理，读写参数对象字段。
// 名称：parent_path
// 地址：0x41d26ec8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::parent_path() const */

void std::filesystem::__cxx11::path::parent_path(void)

{
  _Impl *p_Var1;
  path *in_r0;
  int iVar2;
  path *__dest;
  path *in_r1;
  _Impl *p_Var3;
  uint uVar4;
  path *local_54;
  size_t local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  path *local_3c;
  size_t local_38;
  uint local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  _Impl *local_24;

  *(path **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (path)0x0;
  _List::_List((_List *)(in_r0 + 0x18));
  iVar2 = has_relative_path(in_r1);
  if (iVar2 == 0) {
    operator=(in_r0,in_r1);
    return;
  }
  if ((int *)(*(uint *)(in_r1 + 0x18) & 0xfffffffc) == (int *)0x0) {
    return;
  }
  if (*(int *)(*(uint *)(in_r1 + 0x18) & 0xfffffffc) < 2) {
    return;
  }
  iVar2 = _List::end((_List *)(in_r1 + 0x18));
  uVar4 = *(int *)(iVar2 + -0x24) + *(int *)(iVar2 + -0x3c);
  if (*(uint *)(in_r1 + 4) < uVar4) {
    uVar4 = *(uint *)(in_r1 + 4);
  }
  local_54 = (path *)&local_4c;
  std::__cxx11::string::_M_construct<char_const*>(&local_54,*(int *)in_r1,*(int *)in_r1 + uVar4,0);
  local_38 = local_50;
  if (local_54 == (path *)&local_4c) {
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_28 = uStack_40;
    local_3c = (path *)&local_34;
  }
  else {
    local_3c = local_54;
  }
  local_34 = local_4c;
  local_4c = local_4c & 0xffffff00;
  local_50 = 0;
  local_54 = (path *)&local_4c;
  _List::_List((_List *)&local_24);
  _M_split_cmpts((path *)&local_3c);
  __dest = *(path **)in_r0;
  if (local_3c == (path *)&local_34) {
    if (local_38 != 0) {
      if (local_38 == 1) {
        *__dest = local_34._0_1_;
        __dest = *(path **)in_r0;
      }
      else {
        memcpy(__dest,(path *)&local_34,local_38);
        __dest = *(path **)in_r0;
      }
    }
    *(size_t *)(in_r0 + 4) = local_38;
    __dest[local_38] = (path)0x0;
  }
  else {
    *(path **)in_r0 = local_3c;
    *(size_t *)(in_r0 + 4) = local_38;
    if (in_r0 + 8 == __dest) {
      *(uint *)(in_r0 + 8) = local_34;
    }
    else {
      uVar4 = *(uint *)(in_r0 + 8);
      *(uint *)(in_r0 + 8) = local_34;
      if (__dest != (path *)0x0) {
        local_3c = __dest;
        local_34 = uVar4;
        goto LAB_41d26fa8;
      }
    }
    local_3c = (path *)&local_34;
  }
LAB_41d26fa8:
  local_38 = 0;
  *local_3c = (path)0x0;
  p_Var1 = local_24;
  p_Var3 = *(_Impl **)(in_r0 + 0x18);
  local_24 = (_Impl *)0x0;
  *(_Impl **)(in_r0 + 0x18) = p_Var1;
  if (p_Var3 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)(in_r0 + 0x18),p_Var3);
  }
  local_38 = 0;
  *local_3c = (path)0x0;
  _M_split_cmpts((path *)&local_3c);
  if (local_24 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
  }
  if (local_3c != (path *)&local_34) {
    operator_delete(local_3c);
  }
  if (local_54 != (path *)&local_4c) {
    operator_delete(local_54);
  }
  return;
}
