// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000ec26c
// 地址：0xec26c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ec26c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000ebfde();
  return;
}
