// 功能：选取较小的值。
// 名称：min<unsigned_int>
// 地址：0x325436
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::min<unsigned int>(std::initializer_list<unsigned int>) */

uint std::min<unsigned_int>(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  puVar1 = (uint *)initializer_list<unsigned_int>::begin
                             ((initializer_list<unsigned_int> *)&local_18);
  puVar2 = (uint *)initializer_list<unsigned_int>::end((initializer_list<unsigned_int> *)&local_18);
  puVar1 = min_element<unsigned_int_const*>(puVar1,puVar2);
  return *puVar1;
}
