// 功能：实现 _nss_dns_getnetbyname_r：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、__res_context_search、free、__resolv_context_put，根据条件分支处理，读写参数对象字段。
// 名称：_nss_dns_getnetbyname_r
// 地址：0x12238
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

int _nss_dns_getnetbyname_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              uint *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_428 [1028];
  undefined1 *local_24;

  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar4 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -1;
    *param_5 = *puVar4;
    *param_6 = 0xffffffff;
  }
  else {
    local_24 = auStack_428;
    iVar2 = __res_context_search(iVar1,param_1,1,0xc,auStack_428,0x400,&local_24,0,0,0,0);
    if (iVar2 < 0) {
      puVar4 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_5 = *puVar4;
      if (local_24 != auStack_428) {
        free(local_24);
      }
      __resolv_context_put(iVar1);
      uVar3 = *puVar4;
      iVar1 = uVar3 - 0x60;
      bVar7 = 0x6e < uVar3;
      bVar5 = uVar3 == 0x6f;
      if (!bVar5) {
        bVar7 = iVar1 != 0;
      }
      bVar6 = iVar1 == 1;
      if (!bVar7 || (bVar5 || bVar6)) {
        iVar1 = 1;
      }
      if (bVar7 && (!bVar5 && !bVar6)) {
        iVar1 = 0;
      }
      return -iVar1;
    }
    iVar2 = FUN_00011ebc(local_24,iVar2,param_2,param_3,param_4,param_5,param_6,1);
    if (local_24 != auStack_428) {
      free(local_24);
    }
    __resolv_context_put(iVar1);
  }
  return iVar2;
}
