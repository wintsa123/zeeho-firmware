// 功能：实现 _nss_dns_gethostbyname3_r：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、FUN_0001160c、__resolv_context_put，根据条件分支处理，读写参数对象字段。
// 名称：_nss_dns_gethostbyname3_r
// 地址：0x117d0
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_dns_gethostbyname3_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
          undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *param_6 = *puVar3;
    *param_7 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0001160c(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}
