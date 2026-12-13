// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<unsigned_int,unsigned_int_const&>
// 地址：0x2346b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<unsigned int>::construct<unsigned int, unsigned int
   const&>(unsigned int*, unsigned int const&) */

void __thiscall
__gnu_cxx::new_allocator<unsigned_int>::construct<unsigned_int,unsigned_int_const&>
          (new_allocator<unsigned_int> *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = std::forward<unsigned_int_const&>((type *)param_2);
  uVar2 = *puVar1;
  puVar1 = operator_new(4,param_1);
  *puVar1 = uVar2;
  return;
}
