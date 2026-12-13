// 功能：功能未能确认；可见对 __res_hnok、__resolv_context_get 的调用。
// 名称：_nss_dns_gethostbyname_r
// 地址：0x1187c
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_dns_gethostbyname_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = __res_hnok();
  if (iVar1 == 0) {
    *param_6 = 1;
    uVar2 = 0;
  }
  else {
    iVar1 = __resolv_context_get();
    if (iVar1 != 0) {
      uVar2 = FUN_0001160c(iVar1,param_1,2,param_2,param_3,param_4,param_5,param_6,0,0);
      __resolv_context_put(iVar1);
      return uVar2;
    }
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *param_5 = *puVar3;
    *param_6 = 0xffffffff;
  }
  return uVar2;
}
