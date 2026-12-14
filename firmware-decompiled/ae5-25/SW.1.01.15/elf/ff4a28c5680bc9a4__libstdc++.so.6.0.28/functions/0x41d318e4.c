// 功能：实现 _M_new_elements_at_front：初始化、分配或创建对象并建立所需关联；调用 __throw_length_error、_M_reallocate_map、operator_new，使用字符串 "deque::_M_new_elements_at_front"，根据条件分支处理，包含循环遍历。
// 名称：_M_new_elements_at_front
// 地址：0x41d318e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::path, std::allocator<std::filesystem::path>
   >::_M_new_elements_at_front(unsigned int) */

void __thiscall
std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::_M_new_elements_at_front
          (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  if (0xfffffffU -
      ((*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 3) +
       ((*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + -1) * 0x40 +
      (*(int *)(this + 0x10) - *(int *)(this + 8) >> 3)) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("deque::_M_new_elements_at_front");
  }
  uVar5 = param_1 + 0x3f >> 6;
  if ((uint)(*(int *)(this + 0x14) - *(int *)this >> 2) < param_1 + 0x3f >> 6) {
    _M_reallocate_map(this,uVar5,true);
  }
  if (uVar5 != 0) {
    iVar2 = -4;
    uVar3 = 1;
    do {
      iVar4 = *(int *)(this + 0x14);
      pvVar1 = operator_new(0x200);
      bVar6 = uVar5 != uVar3;
      *(void **)(iVar4 + iVar2) = pvVar1;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (bVar6);
  }
  return;
}
