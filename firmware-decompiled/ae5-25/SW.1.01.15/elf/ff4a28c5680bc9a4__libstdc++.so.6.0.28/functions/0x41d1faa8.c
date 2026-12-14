// 功能：实现 _M_reallocate_map：处理相关业务逻辑；调用 memmove、__throw_bad_alloc、operator_new、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：_M_reallocate_map
// 地址：0x41d1faa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_reallocate_map(unsigned int, bool) */

void __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_reallocate_map(deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                  *this,uint param_1,bool param_2)

{
  int *piVar1;
  void *pvVar2;
  int *__src;
  void *__src_00;
  uint uVar3;
  int iVar4;
  int *__dest;
  int iVar5;
  int iVar6;

  __src = *(int **)(this + 0x14);
  uVar3 = *(uint *)(this + 4);
  iVar5 = *(int *)(this + 0x24) - (int)__src;
  iVar4 = param_1 + (iVar5 >> 2) + 1;
  if ((uint)(iVar4 * 2) < uVar3) {
    iVar4 = (uVar3 - iVar4 >> 1) * 4;
    if (param_2) {
      iVar4 = iVar4 + param_1 * 4;
    }
    __dest = (int *)(*(int *)this + iVar4);
    piVar1 = (int *)(*(int *)(this + 0x24) + 4);
    if (__dest < __src) {
      if (__src != piVar1) {
        memmove(__dest,__src,(int)piVar1 - (int)__src);
      }
    }
    else if (__src != piVar1) {
      memmove((void *)(((iVar5 + 4) - ((int)piVar1 - (int)__src)) + (int)__dest),__src,
              (int)piVar1 - (int)__src);
    }
  }
  else {
    iVar6 = uVar3 + 2;
    if (uVar3 < param_1) {
      uVar3 = param_1;
    }
    uVar3 = iVar6 + uVar3;
    if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar3 * 4);
    iVar4 = (uVar3 - iVar4 >> 1) * 4;
    if (param_2) {
      iVar4 = iVar4 + param_1 * 4;
    }
    __dest = (int *)(iVar4 + (int)pvVar2);
    __src_00 = *(void **)(this + 0x14);
    if (__src_00 != (void *)(*(int *)(this + 0x24) + 4)) {
      memmove(__dest,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar2;
    *(uint *)(this + 4) = uVar3;
  }
  iVar4 = *__dest;
  *(int **)(this + 0x14) = __dest;
  *(int *)(this + 0xc) = iVar4;
  *(int *)(this + 0x10) = iVar4 + 0x1f8;
  iVar4 = *(int *)((int)__dest + iVar5);
  *(int *)(this + 0x24) = (int)__dest + iVar5;
  *(int *)(this + 0x1c) = iVar4;
  *(int *)(this + 0x20) = iVar4 + 0x1f8;
  return;
}
