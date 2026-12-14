// 功能：实现 _nss_dns_getnetbyaddr_r：处理相关业务逻辑；调用 coprocessor_movefromRt、__resolv_context_get、sprintf、__res_context_query、free，使用字符串 "0.%u.%u.%u.in-addr.arpa"，按多分支选择处理路径，包含循环遍历。
// 名称：_nss_dns_getnetbyaddr_r
// 地址：0x12324
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

int _nss_dns_getnetbyaddr_r
              (uint param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
              uint *param_6,undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_848 [992];
  undefined1 *local_440;
  uint local_43c;
  uint local_438;
  uint local_434;
  uint local_430;
  char acStack_42c [1032];

  puVar8 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = *puVar8;
  if (param_2 == 2) {
    iVar1 = __resolv_context_get();
    if (iVar1 == 0) {
      iVar3 = -1;
      *param_6 = *puVar8;
      *param_7 = 0xffffffff;
    }
    else {
      if (param_1 != 0) {
        puVar4 = &local_430;
        iVar3 = 4;
        uVar7 = param_1;
        do {
          iVar5 = iVar3;
          uVar2 = uVar7 & 0xff;
          uVar7 = uVar7 >> 8;
          *puVar4 = uVar2;
          puVar4 = puVar4 + -1;
          iVar3 = iVar5 + -1;
        } while (uVar7 != 0);
        switch(iVar5) {
        case 2:
          sprintf(acStack_42c,"0.%u.%u.%u.in-addr.arpa",local_430,local_434,local_438);
          break;
        case 3:
          sprintf(acStack_42c,"0.0.%u.%u.in-addr.arpa",local_430,local_434);
          break;
        case 4:
          sprintf(acStack_42c,"0.0.0.%u.in-addr.arpa",local_430);
          break;
        default:
          sprintf(acStack_42c,"%u.%u.%u.%u.in-addr.arpa",local_430,local_434,local_438,local_43c);
        }
      }
      local_440 = auStack_848;
      iVar3 = __res_context_query(iVar1,acStack_42c,1,0xc,auStack_848,0x400,&local_440,0,0,0,0);
      if (iVar3 < 0) {
        uVar7 = *puVar8;
        *puVar8 = uVar6;
        if (local_440 != auStack_848) {
          free(local_440);
        }
        iVar3 = uVar7 - 0x60;
        __resolv_context_put(iVar1);
        bVar11 = 0x6e < uVar7;
        bVar9 = uVar7 == 0x6f;
        if (!bVar9) {
          bVar11 = iVar3 != 0;
        }
        bVar10 = iVar3 == 1;
        if (!bVar11 || (bVar9 || bVar10)) {
          iVar3 = 1;
        }
        if (bVar11 && (!bVar9 && !bVar10)) {
          iVar3 = 0;
        }
        return -iVar3;
      }
      iVar3 = FUN_00011ebc(local_440,iVar3,param_3,param_4,param_5,param_6,param_7,0);
      if (local_440 != auStack_848) {
        free(local_440);
      }
      if (iVar3 == 1) {
        for (; (uVar6 = param_1, (param_1 & 0xff) == 0 && (uVar6 = 0, param_1 != 0));
            param_1 = param_1 >> 8) {
        }
        *(uint *)(param_3 + 0xc) = uVar6;
      }
      __resolv_context_put(iVar1);
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
