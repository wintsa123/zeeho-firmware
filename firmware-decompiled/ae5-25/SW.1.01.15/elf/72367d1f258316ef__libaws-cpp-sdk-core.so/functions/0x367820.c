// 功能：vector：预留存储容量。
// 名称：reserve
// 地址：0x367820
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003678be */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<unsigned char, std::allocator<unsigned char> >::reserve(unsigned int) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  allocator *paVar4;
  undefined4 uVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  uchar *puVar7;
  uchar *puVar8;
  uchar *local_14;

  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    iVar2 = size(this);
    iVar3 = _S_use_relocate();
    if (iVar3 == 0) {
      uVar5 = __make_move_if_noexcept_iterator<unsigned_char,std::move_iterator<unsigned_char*>>
                        (*(uchar **)this);
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               __make_move_if_noexcept_iterator<unsigned_char,std::move_iterator<unsigned_char*>>
                         (*(uchar **)(this + 4));
      local_14 = _M_allocate_and_copy<std::move_iterator<unsigned_char*>>
                           (pvVar6,param_1,uVar5,pvVar6);
      puVar7 = *(uchar **)this;
      puVar8 = *(uchar **)(this + 4);
      paVar4 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      _Destroy<unsigned_char*,unsigned_char>(puVar7,puVar8,paVar4);
    }
    else {
      local_14 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                     this,param_1);
      puVar7 = *(uchar **)this;
      puVar8 = *(uchar **)(this + 4);
      paVar4 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      _S_relocate(puVar7,puVar8,local_14,paVar4);
    }
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
               *(int *)(this + 8) - *(int *)this);
    *(uchar **)this = local_14;
    *(uchar **)(this + 4) = local_14 + iVar2;
    *(uint *)(this + 8) = *(int *)this + param_1;
  }
  return;
}
