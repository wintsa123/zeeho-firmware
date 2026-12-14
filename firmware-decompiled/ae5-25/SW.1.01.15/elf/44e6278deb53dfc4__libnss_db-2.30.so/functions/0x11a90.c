// 功能：实现 _nss_db_getservbyname_r：处理相关业务逻辑；调用 FUN_0001393c、coprocessor_movefromRt、strlen、snprintf、FUN_00013ab4，使用字符串 "/var/db/services.db"，并访问全局量 LAB_00011bf4，根据条件分支处理。
// 名称：_nss_db_getservbyname_r
// 地址：0x11a90
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getservbyname_r
              (char *param_1,char *param_2,undefined4 *param_3,void *param_4,uint param_5,
              undefined4 *param_6)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char *param0;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_58 [8];
  char acStack_50 [4];
  int *local_4c;
  int local_48;
  char *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 uStack_2c;

  local_4c = &local_30;
  local_30 = 0;
  uStack_2c = 0;
  local_44 = param_2;
  local_48 = FUN_0001393c("/var/db/services.db",local_4c);
  iVar1 = local_30;
  if (local_48 != 1) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_6 = *puVar6;
    return local_48;
  }
  if (*(int *)(local_30 + 4) != 0) {
    iVar8 = 0;
    iVar7 = local_30;
    do {
      pcVar10 = (char *)(iVar7 + 0x20);
      iVar7 = iVar7 + 0x20;
      if (*pcVar10 == ':') {
        local_34 = iVar8;
        sVar2 = strlen(param_1);
        pcVar10 = local_44;
        if (local_44 == (char *)0x0) {
          sVar3 = sVar2 + 3;
          iVar7 = -(sVar2 + 10 & 0xfffffff8);
          puVar11 = (undefined4 *)(auStack_58 + iVar7);
          pcVar10 = "";
          param0 = acStack_50 + iVar7;
        }
        else {
          sVar3 = strlen(local_44);
          sVar3 = sVar2 + 3 + sVar3;
          iVar7 = -(sVar3 + 7 & 0xfffffff8);
          puVar11 = (undefined4 *)(auStack_58 + iVar7);
          param0 = acStack_50 + iVar7;
        }
        *puVar11 = pcVar10;
        local_34 = iVar1 + local_34 * 0x20;
        snprintf(param0,sVar3,"%s/%s",param_1,(char *)*puVar11);
        iVar7 = local_34;
        local_3c = *(int *)(iVar1 + 8);
        local_38 = *(int *)(local_34 + 0x28);
        uVar4 = FUN_00013ab4(param0);
        local_40 = *(int *)(iVar7 + 0x24);
        FUN_00013d44(uVar4,local_40);
        FUN_00013d44(uVar4,local_40 + -2);
        local_40 = extraout_r1_00 + 1;
        iVar7 = *(int *)(iVar1 + extraout_r1 * 4 + local_38);
        uVar9 = extraout_r1;
        goto joined_r0x00011b82;
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(local_30 + 4) != iVar8);
  }
  local_48 = -1;
LAB_00011bf4:
  FUN_000139ac(local_4c);
  return local_48;
joined_r0x00011b82:
  if (iVar7 == -1) goto LAB_00011c32;
  pcVar10 = (char *)(iVar1 + iVar7 + local_3c);
  sVar2 = strlen(pcVar10);
  if (param_5 < sVar2 + 1) {
    local_48 = -2;
    *param_6 = 0x22;
    goto LAB_00011bf4;
  }
  uVar9 = uVar9 + local_40;
  pvVar5 = memcpy(param_4,pcVar10,sVar2 + 1);
  *puVar11 = param_6;
  iVar7 = _nss_files_parse_servent(pvVar5,param_3,param_4,param_5);
  if (*(uint *)(local_34 + 0x24) <= uVar9) {
    uVar9 = uVar9 - *(uint *)(local_34 + 0x24);
  }
  if (iVar7 < 1) {
    if (iVar7 == -1) {
      local_48 = -2;
      goto LAB_00011bf4;
    }
  }
  else if ((local_44 == (char *)0x0) || (iVar7 = strcmp((char *)param_3[3],local_44), iVar7 == 0)) {
    iVar7 = strcmp(param_1,(char *)*param_3);
    if (iVar7 == 0) goto LAB_00011bf4;
    puVar6 = (undefined4 *)param_3[1];
    pcVar10 = (char *)*puVar6;
    while (pcVar10 != (char *)0x0) {
      iVar7 = strcmp(param_1,pcVar10);
      if (iVar7 == 0) goto LAB_00011bf4;
      puVar6 = puVar6 + 1;
      pcVar10 = (char *)*puVar6;
    }
  }
  iVar7 = *(int *)(iVar1 + uVar9 * 4 + local_38);
  goto joined_r0x00011b82;
LAB_00011c32:
  local_48 = 0;
  goto LAB_00011bf4;
}
