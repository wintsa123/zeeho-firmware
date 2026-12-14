// 功能：实现 _nss_dns_gethostbyaddr2_r：处理相关业务逻辑；调用 coprocessor_movefromRt、__resolv_context_get、memcmp、sprintf、__resolv_context_put，使用字符串 "%u.%u.%u.%u.in-addr.arpa"，并访问全局量 DAT_00012768，根据条件分支处理。
// 名称：_nss_dns_gethostbyaddr2_r
// 地址：0x11b50
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

int _nss_dns_gethostbyaddr2_r
              (byte *param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
              int *param_7,int *param_8,undefined4 param_9)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_848 [1024];
  undefined4 local_448;
  uint local_444;
  int local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  undefined1 *local_430;
  char acStack_42c [64];
  undefined4 local_3ec;
  undefined4 uStack_3e8;
  undefined1 local_3e4;

  piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = -param_5 & 3;
  local_440 = *piVar9;
  if ((param_6 <= uVar8) || (local_444 = param_6 - uVar8, local_444 < 0x194)) {
    *param_7 = 0x22;
    *param_8 = -1;
    return -2;
  }
  local_434 = param_4;
  iVar3 = __resolv_context_get();
  if (iVar3 == 0) {
    *param_7 = *piVar9;
    *param_8 = -1;
    return -1;
  }
  if (param_3 == 10 && param_2 == 0x10) {
    iVar4 = memcmp(param_1,&DAT_00012768,0xc);
    if ((iVar4 == 0) ||
       ((iVar4 = memcmp(param_1,&DAT_00012774,0xc), iVar4 == 0 &&
        ((((param_1[0xc] != 0 || (param_1[0xd] != 0)) || (param_1[0xe] != 0)) || (param_1[0xf] != 1)
         ))))) {
      param_1 = param_1 + 0xc;
      param_2 = 4;
      goto LAB_00011d6e;
    }
    param_2 = 0x10;
  }
  else {
    if (param_3 == 2) {
      if (param_2 < 4) goto LAB_00011e26;
LAB_00011d6e:
      local_438 = auStack_848;
      local_43c = acStack_42c;
      local_448 = 2;
      local_430 = local_438;
      sprintf(local_43c,"%u.%u.%u.%u.in-addr.arpa",(uint)param_1[3],(uint)param_1[2],
              (uint)param_1[1],(uint)*param_1);
      goto LAB_00011c64;
    }
    if (param_3 != 10) {
      *param_7 = 0x61;
      *param_8 = -1;
      __resolv_context_put();
      return -1;
    }
    if (param_2 < 0x10) {
LAB_00011e26:
      *param_7 = 0x61;
      *param_8 = -1;
      __resolv_context_put(iVar3);
      return -1;
    }
  }
  local_438 = auStack_848;
  pbVar6 = param_1 + 0x10;
  pcVar7 = acStack_42c;
  do {
    pcVar7 = pcVar7 + 4;
    pbVar6 = pbVar6 + -1;
    bVar1 = *pbVar6;
    pcVar7[-3] = '.';
    pcVar7[-1] = '.';
    cVar2 = "0123456789abcdef"[bVar1 >> 4];
    pcVar7[-4] = "0123456789abcdef"[bVar1 & 0xf];
    pcVar7[-2] = cVar2;
  } while (param_1 != pbVar6);
  local_43c = acStack_42c;
  local_448 = 10;
  local_3ec = 0x2e367069;
  uStack_3e8 = 0x61707261;
  local_3e4 = 0;
  local_430 = local_438;
LAB_00011c64:
  iVar4 = __res_context_query(iVar3,local_43c,1,0xc,local_430,0x400,&local_430,0,0,0,0);
  if (iVar4 < 0) {
    *param_8 = *piVar9;
    *piVar9 = local_440;
    if (local_430 != local_438) {
      free(local_430);
    }
    iVar4 = -1;
    __resolv_context_put(iVar3);
    if (*piVar9 != 0x6f) {
      iVar4 = 0;
    }
    return iVar4;
  }
  param_5 = uVar8 + param_5;
  iVar4 = FUN_00010f04(iVar3,local_430,iVar4,local_43c,0xc,local_434,param_5,local_444,param_7,
                       param_8,param_9,0);
  if (local_430 != local_438) {
    free(local_430);
  }
  if (iVar4 == 1) {
    *(uint *)(local_434 + 0xc) = param_2;
    *(undefined4 *)(local_434 + 8) = local_448;
    pvVar5 = memcpy((void *)(param_5 + 0xc0),param_1,param_2);
    *(undefined4 *)(param_5 + 0xd4) = 0;
    *(void **)(param_5 + 0xd0) = pvVar5;
    *param_8 = 0;
    __resolv_context_put(iVar3);
    return 1;
  }
  __resolv_context_put(iVar3);
  return iVar4;
}
