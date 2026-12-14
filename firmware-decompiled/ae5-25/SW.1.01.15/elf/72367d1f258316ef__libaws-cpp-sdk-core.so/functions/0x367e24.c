// 功能：在 vector<unsigned char> 的 position 处插入 [first,last) 范围，计算偏移、重分配并搬移尾部元素。
// 名称：_M_range_insert<unsigned_char_const*>
// 地址：0x367e24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_range_insert<unsigned char
   const*>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const*, unsigned char const*,
   std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char_const*>
               (vector<unsigned_char,std::allocator<unsigned_char>> *param_1,undefined4 param_2,
               uchar *param_3,uchar *param_4)

{
  allocator *paVar1;
  undefined4 *puVar2;
  uchar *puVar3;
  uchar *puVar4;
  uchar *puVar5;
  undefined4 local_40;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_3c;
  uchar *local_38;
  undefined4 local_34;
  uchar *local_30;
  uint local_2c;
  uchar *local_28;
  uchar *local_24;
  uint local_20;
  uint local_1c;

  if (param_3 != param_4) {
    local_40 = param_2;
    local_3c = param_1;
    local_1c = distance<unsigned_char_const*>(param_3,param_4);
    if ((uint)(*(int *)(local_3c + 8) - *(int *)(local_3c + 4)) < local_1c) {
      local_20 = _M_check_len(local_3c,local_1c,"vector::_M_range_insert");
      local_28 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                     local_3c,local_20);
      puVar3 = *(uchar **)local_3c;
      local_24 = local_28;
      puVar2 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_40);
      puVar4 = (uchar *)*puVar2;
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
      local_28 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                           (puVar3,puVar4,local_24,paVar1);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
      local_28 = __uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                           (param_3,param_4,local_28,paVar1);
      puVar2 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_40);
      puVar3 = (uchar *)*puVar2;
      puVar4 = *(uchar **)(local_3c + 4);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
      local_28 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                           (puVar3,puVar4,local_28,paVar1);
      puVar3 = *(uchar **)local_3c;
      puVar4 = *(uchar **)(local_3c + 4);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
      _Destroy<unsigned_char*,unsigned_char>(puVar3,puVar4,paVar1);
      _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c,
                 *(uchar **)local_3c,*(int *)(local_3c + 8) - *(int *)local_3c);
      *(uchar **)local_3c = local_24;
      *(uchar **)(local_3c + 4) = local_28;
      *(uchar **)(local_3c + 8) = local_24 + local_20;
    }
    else {
      local_34 = end(local_3c);
      local_2c = __gnu_cxx::operator-((__normal_iterator *)&local_34,(__normal_iterator *)&local_40)
      ;
      local_30 = *(uchar **)(local_3c + 4);
      if (local_1c < local_2c) {
        puVar3 = (uchar *)(*(int *)(local_3c + 4) - local_1c);
        puVar4 = *(uchar **)(local_3c + 4);
        puVar5 = *(uchar **)(local_3c + 4);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar3,puVar4,puVar5,paVar1);
        *(uint *)(local_3c + 4) = *(int *)(local_3c + 4) + local_1c;
        puVar2 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_40);
        move_backward<unsigned_char*,unsigned_char*>((uchar *)*puVar2,local_30 + -local_1c,local_30)
        ;
        copy<unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (param_3,param_4,local_40);
      }
      else {
        local_38 = param_3;
        advance<unsigned_char_const*,unsigned_int>(&local_38,local_2c);
        puVar3 = local_38;
        puVar4 = *(uchar **)(local_3c + 4);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
        __uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                  (puVar3,param_4,puVar4,paVar1);
        *(uint *)(local_3c + 4) = *(int *)(local_3c + 4) + (local_1c - local_2c);
        puVar2 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_40);
        puVar3 = (uchar *)*puVar2;
        puVar4 = *(uchar **)(local_3c + 4);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar3,local_30,puVar4,paVar1);
        *(uint *)(local_3c + 4) = *(int *)(local_3c + 4) + local_2c;
        copy<unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (param_3,local_38,local_40);
      }
    }
  }
  return;
}
