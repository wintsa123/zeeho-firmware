// 功能：功能未能确认；可见对 BN_abs_is_word 的调用。
// 名称：BN_is_word
// 地址：0x909b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_is_word(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = BN_abs_is_word();
  bVar1 = false;
  if ((iVar2 == 0) || (bVar1 = true, param_2 == 0)) {
    return bVar1;
  }
  return *(int *)(param_1 + 0xc) == 0;
}
