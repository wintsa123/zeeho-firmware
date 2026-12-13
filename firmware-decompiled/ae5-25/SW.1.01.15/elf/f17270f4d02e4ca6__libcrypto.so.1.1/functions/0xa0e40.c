// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve 的调用。
// 名称：FUN_000a0e40
// 地址：0xa0e40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0e40(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_14;
  uint uStack_10;

  uStack_10 = (uint)(param_2 == 0);
  if (param_1 == 0) {
    uStack_10 = 1;
  }
  if (uStack_10 == 0) {
    local_14 = param_2;
    uVar1 = OPENSSL_LH_retrieve(*(undefined4 *)(param_1 + 8),&local_14);
    return uVar1;
  }
  return 0;
}
