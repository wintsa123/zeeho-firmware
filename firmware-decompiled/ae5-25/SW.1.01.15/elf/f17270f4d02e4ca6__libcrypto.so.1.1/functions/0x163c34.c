// 功能：功能未能确认。
// 名称：X509_get0_trust_objects
// 地址：0x163c34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_get0_trust_objects(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(param_1 + 0xc4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0xc4);
  }
  return uVar1;
}
