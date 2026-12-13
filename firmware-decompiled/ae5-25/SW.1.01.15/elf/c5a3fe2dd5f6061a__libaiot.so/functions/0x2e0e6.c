// 功能：功能未能确认；函数体调用了 FUN_0002dff8。
// 名称：mbedtls_oid_get_sig_alg
// 地址：0x2e0e6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_oid_get_sig_alg(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_0002dff8(), iVar1 == 0)) {
    uVar2 = 0xffffffd2;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
