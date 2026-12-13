// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0xfaa98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  uchar *puVar1;
  uint uVar2;
  uchar *puVar3;
  uchar *puVar4;

  if ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1 != this) {
    puVar3 = *(uchar **)param_1;
    puVar4 = *(uchar **)(param_1 + 4);
    puVar1 = *(uchar **)this;
    uVar2 = (int)puVar4 - (int)puVar3;
    if ((uint)(*(int *)(this + 8) - (int)puVar1) < uVar2) {
      if ((int)uVar2 < 0) {
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar2);
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                (puVar3,puVar4,puVar1);
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(uchar **)this = puVar1;
      *(uchar **)(this + 8) = puVar1 + uVar2;
    }
    else {
      if ((uint)(*(int *)(this + 4) - (int)puVar1) < uVar2) {
        __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                  (puVar3,puVar3 + (*(int *)(this + 4) - (int)puVar1),puVar1);
        puVar1 = *(uchar **)(this + 4);
        puVar4 = *(uchar **)(param_1 + 4);
        puVar3 = puVar1 + (*(int *)param_1 - *(int *)this);
      }
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                (puVar3,puVar4,puVar1);
    }
    *(uint *)(this + 4) = uVar2 + *(int *)this;
  }
  return this;
}
