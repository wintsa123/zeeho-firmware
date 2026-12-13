// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2d59c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  void *__dest;
  void *__src;
  uint uVar1;
  int iVar2;
  size_t __n;

  uVar1 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if ((int)uVar1 < 0) {
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar1);
  }
  *(uint *)(this + 8) = uVar1 + (int)__dest;
  __src = *(void **)param_1;
  iVar2 = *(int *)(param_1 + 4);
  *(void **)this = __dest;
  *(void **)(this + 4) = __dest;
  __n = iVar2 - (int)__src;
  if (__n != 0) {
    __dest = memmove(__dest,__src,__n);
  }
  *(size_t *)(this + 4) = (int)__dest + __n;
  return this;
}
