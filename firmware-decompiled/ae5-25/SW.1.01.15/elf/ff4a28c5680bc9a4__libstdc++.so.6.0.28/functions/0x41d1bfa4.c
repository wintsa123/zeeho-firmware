// 功能：deque：在末尾就地构造元素。
// 名称：emplace_back<std::filesystem::__cxx11::_Dir>
// 地址：0x41d1bfa4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::_Dir& std::deque<std::filesystem::__cxx11::_Dir,
   std::allocator<std::filesystem::__cxx11::_Dir>
   >::emplace_back<std::filesystem::__cxx11::_Dir>(std::filesystem::__cxx11::_Dir&&) */

_Dir * __thiscall
std::deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
emplace_back<std::filesystem::__cxx11::_Dir>
          (deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
           *this,_Dir *param_1)

{
  _Dir *p_Var1;
  void *pvVar2;
  undefined4 uVar3;
  _Dir *p_Var4;
  _Dir *p_Var5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  puVar7 = *(undefined4 **)(this + 0x18);
  if (puVar7 == (undefined4 *)(*(int *)(this + 0x20) + -0x40)) {
    iVar8 = *(int *)(this + 0x24);
    if (((int)puVar7 - *(int *)(this + 0x1c) >> 6) + ((iVar8 - *(int *)(this + 0x14) >> 2) + -1) * 8
        + (*(int *)(this + 0x10) - *(int *)(this + 8) >> 6) == 0x1ffffff) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("cannot create std::deque larger than max_size()");
    }
    if ((uint)(*(int *)(this + 4) - (iVar8 - *(int *)this >> 2)) < 2) {
      _M_reallocate_map(this,1,false);
      iVar8 = *(int *)(this + 0x24);
    }
    pvVar2 = operator_new(0x200);
    uVar3 = *(undefined4 *)param_1;
    p_Var4 = param_1 + 0xc;
    *(void **)(iVar8 + 4) = pvVar2;
    puVar7 = *(undefined4 **)(this + 0x18);
    *(undefined4 *)param_1 = 0;
    *puVar7 = uVar3;
    puVar7[1] = puVar7 + 3;
    if (*(_Dir **)(param_1 + 4) == p_Var4) {
      uVar10 = *(undefined4 *)(param_1 + 0x10);
      uVar9 = *(undefined4 *)(param_1 + 0x14);
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      puVar7[3] = *(undefined4 *)p_Var4;
      puVar7[4] = uVar10;
      puVar7[5] = uVar9;
      puVar7[6] = uVar3;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      puVar7[1] = *(_Dir **)(param_1 + 4);
      puVar7[3] = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(_Dir **)(param_1 + 4) = p_Var4;
    puVar7[2] = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    puVar7[7] = uVar3;
    *(undefined4 *)(param_1 + 8) = 0;
    param_1[0xc] = (_Dir)0x0;
    filesystem::__cxx11::path::_M_split_cmpts((path *)(param_1 + 4));
    puVar7[8] = puVar7 + 10;
    p_Var4 = param_1 + 0x28;
    if (*(_Dir **)(param_1 + 0x20) == p_Var4) {
      uVar10 = *(undefined4 *)(param_1 + 0x2c);
      uVar9 = *(undefined4 *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      puVar7[10] = *(undefined4 *)p_Var4;
      puVar7[0xb] = uVar10;
      puVar7[0xc] = uVar9;
      puVar7[0xd] = uVar3;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      puVar7[8] = *(_Dir **)(param_1 + 0x20);
      puVar7[10] = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(_Dir **)(param_1 + 0x20) = p_Var4;
    puVar7[9] = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x38) = 0;
    puVar7[0xe] = uVar3;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x28] = (_Dir)0x0;
    filesystem::__cxx11::path::_M_split_cmpts((path *)(param_1 + 0x20));
    iVar6 = *(int *)(this + 0x24) + 4;
    iVar8 = *(int *)(*(int *)(this + 0x24) + 4);
    *(_Dir *)(puVar7 + 0xf) = param_1[0x3c];
    *(int *)(this + 0x24) = iVar6;
    *(int *)(this + 0x18) = iVar8;
    *(int *)(this + 0x1c) = iVar8;
    *(int *)(this + 0x20) = iVar8 + 0x200;
  }
  else {
    uVar3 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = 0;
    p_Var4 = param_1 + 0xc;
    *puVar7 = uVar3;
    puVar7[1] = puVar7 + 3;
    if (*(_Dir **)(param_1 + 4) == p_Var4) {
      uVar10 = *(undefined4 *)(param_1 + 0x10);
      uVar9 = *(undefined4 *)(param_1 + 0x14);
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      puVar7[3] = *(undefined4 *)p_Var4;
      puVar7[4] = uVar10;
      puVar7[5] = uVar9;
      puVar7[6] = uVar3;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      puVar7[1] = *(_Dir **)(param_1 + 4);
      puVar7[3] = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(_Dir **)(param_1 + 4) = p_Var4;
    puVar7[2] = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    puVar7[7] = uVar3;
    *(undefined4 *)(param_1 + 8) = 0;
    param_1[0xc] = (_Dir)0x0;
    filesystem::__cxx11::path::_M_split_cmpts((path *)(param_1 + 4));
    puVar7[8] = puVar7 + 10;
    p_Var4 = param_1 + 0x28;
    if (*(_Dir **)(param_1 + 0x20) == p_Var4) {
      uVar10 = *(undefined4 *)(param_1 + 0x2c);
      uVar9 = *(undefined4 *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      puVar7[10] = *(undefined4 *)p_Var4;
      puVar7[0xb] = uVar10;
      puVar7[0xc] = uVar9;
      puVar7[0xd] = uVar3;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      puVar7[8] = *(_Dir **)(param_1 + 0x20);
      puVar7[10] = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(_Dir **)(param_1 + 0x20) = p_Var4;
    puVar7[9] = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x38) = 0;
    puVar7[0xe] = uVar3;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x28] = (_Dir)0x0;
    filesystem::__cxx11::path::_M_split_cmpts((path *)(param_1 + 0x20));
    p_Var4 = *(_Dir **)(this + 0x18);
    p_Var5 = *(_Dir **)(this + 0x1c);
    p_Var1 = p_Var4 + 0x40;
    *(_Dir *)(puVar7 + 0xf) = param_1[0x3c];
    iVar6 = *(int *)(this + 0x24);
    *(_Dir **)(this + 0x18) = p_Var1;
    if (p_Var1 != p_Var5) {
      return p_Var4;
    }
  }
  return (_Dir *)(*(int *)(iVar6 + -4) + 0x1c0);
}
