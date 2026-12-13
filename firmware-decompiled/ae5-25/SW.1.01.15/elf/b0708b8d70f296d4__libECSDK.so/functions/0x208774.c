// 功能：功能未能确认；可见对 evp_pkey_set_cb_translate、DSA_new 的调用。
// 名称：FUN_00208774
// 地址：0x208774
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00208774(int param_1,EVP_PKEY *param_2)

{
  DSA *r;
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_24 [12];

  puVar3 = *(undefined4 **)(param_1 + 0x14);
  puVar2 = (undefined1 *)0x0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar2 = auStack_24;
    evp_pkey_set_cb_translate(puVar2,param_1);
  }
  r = DSA_new();
  if (r == (DSA *)0x0) {
    return 0;
  }
  iVar1 = dsa_builtin_paramgen(r,*puVar3,puVar3[1],puVar3[2],0,0,0,0,0,puVar2);
  if (iVar1 == 0) {
    DSA_free(r);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x74,r);
  return iVar1;
}
