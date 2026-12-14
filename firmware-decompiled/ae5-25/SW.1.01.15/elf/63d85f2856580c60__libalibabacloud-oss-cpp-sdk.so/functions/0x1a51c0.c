// 功能：实现 _M_default_append：设置、写入或发送数据；调用 size、max_size、_M_check_len、_M_allocate、_S_use_relocate，使用字符串 "vector::_M_default_append"，根据条件分支处理，读写参数对象字段。
// 名称：_M_default_append
// 地址：0x1a51c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_default_append(unsigned int) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  allocator *paVar3;
  int iVar4;
  int iVar5;
  uchar *puVar6;
  uchar *puVar7;
  uchar *puVar8;

  if (param_1 != 0) {
    uVar1 = size(this);
    iVar4 = *(int *)(this + 8);
    iVar5 = *(int *)(this + 4);
    uVar2 = max_size(this);
    if (uVar1 <= uVar2) {
      max_size(this);
    }
    if ((uint)(iVar4 - iVar5) < param_1) {
      uVar2 = _M_check_len(this,param_1,"vector::_M_default_append");
      puVar6 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this
                                   ,uVar2);
      iVar4 = _S_use_relocate();
      if (iVar4 == 0) {
        paVar3 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
        __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                  (puVar6 + uVar1,param_1,paVar3);
        puVar7 = *(uchar **)this;
        puVar8 = *(uchar **)(this + 4);
        paVar3 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
        __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar7,puVar8,puVar6,paVar3);
        puVar7 = *(uchar **)this;
        puVar8 = *(uchar **)(this + 4);
        paVar3 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
        _Destroy<unsigned_char*,unsigned_char>(puVar7,puVar8,paVar3);
      }
      else {
        paVar3 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
        __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                  (puVar6 + uVar1,param_1,paVar3);
        puVar7 = *(uchar **)this;
        puVar8 = *(uchar **)(this + 4);
        paVar3 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
        _S_relocate(puVar7,puVar8,puVar6,paVar3);
      }
      _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
                 *(int *)(this + 8) - *(int *)this);
      *(uchar **)this = puVar6;
      *(uchar **)(this + 4) = puVar6 + param_1 + uVar1;
      *(uchar **)(this + 8) = puVar6 + uVar2;
    }
    else {
      puVar6 = *(uchar **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      puVar6 = __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                         (puVar6,param_1,paVar3);
      *(uchar **)(this + 4) = puVar6;
    }
  }
  return;
}
