// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_001507fc
// 地址：0x1507fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 * FUN_001507fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;

  iVar1 = FUN_00150afc("file");
  if ((iVar1 == 0) || (iVar2 = FUN_0014fe18(param_1), iVar2 == 0)) {
    return (undefined8 *)0x0;
  }
  puVar3 = (undefined8 *)CRYPTO_zalloc(0x20,"crypto/store/store_lib.c",0x28a);
  if (puVar3 == (undefined8 *)0x0) {
    ERR_put_error(0x2c,0x7f,0x41,"crypto/store/store_lib.c",0x28b);
    (**(code **)(iVar1 + 0x24))(iVar2);
    return (undefined8 *)0x0;
  }
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)((int)puVar3 + 0x14) = 0;
  *puVar3 = CONCAT44(iVar2,iVar1);
  puVar3[1] = CONCAT44(param_3,param_2);
  return puVar3;
}
