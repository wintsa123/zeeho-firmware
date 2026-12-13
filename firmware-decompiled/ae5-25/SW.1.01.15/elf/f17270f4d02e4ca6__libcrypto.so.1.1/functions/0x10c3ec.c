// 功能：功能未能确认；可见对 EVP_MD_meth_new 的调用。
// 名称：EVP_MD_meth_dup
// 地址：0x10c3ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_meth_dup(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  puVar1 = (undefined4 *)EVP_MD_meth_new(*param_1,param_1[1],param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = param_1;
    do {
      puVar4 = puVar3 + 4;
      uVar6 = puVar3[1];
      uVar5 = puVar3[2];
      uVar2 = puVar3[3];
      *puVar1 = *puVar3;
      puVar1[1] = uVar6;
      puVar1[2] = uVar5;
      puVar1[3] = uVar2;
      puVar1 = puVar1 + 4;
      puVar3 = puVar4;
    } while (puVar4 != param_1 + 0xc);
  }
  return;
}
