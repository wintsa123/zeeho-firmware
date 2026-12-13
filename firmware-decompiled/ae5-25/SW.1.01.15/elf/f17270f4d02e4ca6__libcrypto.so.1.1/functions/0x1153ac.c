// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：OPENSSL_LH_num_items
// 地址：0x1153ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_LH_num_items(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}
