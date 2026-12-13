// 功能：功能未能确认；可见对 BN_abs_is_word 的调用。
// 名称：BN_is_one
// 地址：0x9099c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_is_one(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = BN_abs_is_word(param_1,1);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 0xc) == 0;
  }
  return bVar1;
}
