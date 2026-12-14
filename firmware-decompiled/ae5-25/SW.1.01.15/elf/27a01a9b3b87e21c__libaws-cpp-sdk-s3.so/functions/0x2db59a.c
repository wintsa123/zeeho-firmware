// 功能：实现 _M_allocate_and_copy<std::move_iterator<unsigned_char*>>：初始化、分配或创建对象并建立所需关联；调用 _M_allocate_and_copy<std::move_iterator<unsigned char*> >、_M_allocate、_M_get_Tp_allocator、std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>。
// 名称：_M_allocate_and_copy<std::move_iterator<unsigned_char*>>
// 地址：0x2db59a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002db5c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* unsigned char* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_allocate_and_copy<std::move_iterator<unsigned char*> >(unsigned int,
   std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>) */

uchar * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::
_M_allocate_and_copy<std::move_iterator<unsigned_char*>>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1,undefined4 param_3
          ,undefined4 param_4)

{
  uchar *puVar1;
  undefined4 uVar2;

  puVar1 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,
                               param_1);
  uVar2 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  __uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
            (uVar2,param_4,puVar1,uVar2);
  return puVar1;
}
