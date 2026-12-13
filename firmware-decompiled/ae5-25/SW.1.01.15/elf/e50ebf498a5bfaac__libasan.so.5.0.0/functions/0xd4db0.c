// 功能：功能未能确认。
// 名称：__asan_address_is_poisoned
// 地址：0xd4db0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool __asan_address_is_poisoned(uint param_1)

{
  int iVar1;

  iVar1 = (int)*(char *)((param_1 >> 3) + 0x20000000);
  if (iVar1 == 0) {
    return false;
  }
  return iVar1 <= (int)(param_1 & 7);
}
