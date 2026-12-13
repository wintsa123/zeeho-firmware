// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x426a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector(unsigned int, std::allocator<int> const&) */

uint std::vector<int,std::allocator<int>>::vector(uint param_1,allocator *param_2)

{
  _Vector_base<int,std::allocator<int>> *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;

  uVar3 = CONCAT44(param_2,param_1);
  if ((allocator *)0x1fffffff < param_2) {
    uVar3 = std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  this = (_Vector_base<int,std::allocator<int>> *)uVar3;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  _Vector_base<int,std::allocator<int>>::_M_create_storage(this,(uint)((ulonglong)uVar3 >> 0x20));
  puVar1 = *(undefined4 **)param_1;
  puVar2 = puVar1 + (int)param_2;
  for (; puVar2 != puVar1; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  *(undefined4 **)(param_1 + 4) = puVar2;
  return param_1;
}
