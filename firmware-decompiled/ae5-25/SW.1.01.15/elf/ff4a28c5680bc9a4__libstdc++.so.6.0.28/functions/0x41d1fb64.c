// 功能：deque：在末尾就地构造元素。
// 名称：emplace_back<std::filesystem::__cxx11::path>
// 地址：0x41d1fb64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path& std::deque<std::filesystem::__cxx11::path,
   std::allocator<std::filesystem::__cxx11::path>
   >::emplace_back<std::filesystem::__cxx11::path>(std::filesystem::__cxx11::path&&) */

path * __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
emplace_back<std::filesystem::__cxx11::path>
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this,path *param_1)

{
  int iVar1;
  path *ppVar2;
  void *pvVar3;
  path *ppVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  piVar5 = *(int **)(this + 0x18);
  if (piVar5 == (int *)(*(int *)(this + 0x20) + -0x1c)) {
    iVar1 = *(int *)(this + 0x24);
    if ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 2) * -0x49249249 +
        ((iVar1 - *(int *)(this + 0x14) >> 2) + -1) * 0x12 +
        ((int)piVar5 - *(int *)(this + 0x1c) >> 2) * -0x49249249 == 0x4924924) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("cannot create std::deque larger than max_size()");
    }
    if ((uint)(*(int *)(this + 4) - (iVar1 - *(int *)this >> 2)) < 2) {
      _M_reallocate_map(this,1,false);
      iVar1 = *(int *)(this + 0x24);
    }
    pvVar3 = operator_new(0x1f8);
    *(void **)(iVar1 + 4) = pvVar3;
    piVar5 = *(int **)(this + 0x18);
    *piVar5 = (int)(piVar5 + 2);
    ppVar4 = param_1 + 8;
    if (*(path **)param_1 == ppVar4) {
      iVar7 = *(int *)(param_1 + 0xc);
      iVar6 = *(int *)(param_1 + 0x10);
      iVar1 = *(int *)(param_1 + 0x14);
      piVar5[2] = *(int *)ppVar4;
      piVar5[3] = iVar7;
      piVar5[4] = iVar6;
      piVar5[5] = iVar1;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      *piVar5 = (int)*(path **)param_1;
      piVar5[2] = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(path **)param_1 = ppVar4;
    piVar5[1] = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = 0;
    piVar5[6] = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = (path)0x0;
    filesystem::__cxx11::path::_M_split_cmpts(param_1);
    iVar1 = *(int *)(this + 0x24);
    iVar6 = iVar1 + 4;
    *(int *)(this + 0x24) = iVar6;
    iVar1 = *(int *)(iVar1 + 4);
    *(int *)(this + 0x18) = iVar1;
    *(int *)(this + 0x1c) = iVar1;
    *(int *)(this + 0x20) = iVar1 + 0x1f8;
  }
  else {
    *piVar5 = (int)(piVar5 + 2);
    ppVar4 = param_1 + 8;
    if (*(path **)param_1 == ppVar4) {
      iVar7 = *(int *)(param_1 + 0xc);
      iVar6 = *(int *)(param_1 + 0x10);
      iVar1 = *(int *)(param_1 + 0x14);
      piVar5[2] = *(int *)ppVar4;
      piVar5[3] = iVar7;
      piVar5[4] = iVar6;
      piVar5[5] = iVar1;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      *piVar5 = (int)*(path **)param_1;
      piVar5[2] = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(path **)param_1 = ppVar4;
    piVar5[1] = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = 0;
    piVar5[6] = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = (path)0x0;
    filesystem::__cxx11::path::_M_split_cmpts(param_1);
    ppVar4 = *(path **)(this + 0x18);
    iVar6 = *(int *)(this + 0x24);
    ppVar2 = ppVar4 + 0x1c;
    *(path **)(this + 0x18) = ppVar2;
    if (ppVar2 != *(path **)(this + 0x1c)) {
      return ppVar4;
    }
  }
  return (path *)(*(int *)(iVar6 + -4) + 0x1dc);
}
