// 功能：处理 stable_secret sysctl 的读写：写入时用 in6_pton 解析 128 位密钥并保存，读取时用 snprintf 的 %pI6 格式化为 IPv6 字符串输出。
// 名称：addrconf_sysctl_stable_secret
// 地址：0xc069d7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_sysctl_stable_secret
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  char *pcVar6;
  int iVar7;
  int aiStack_98 [3];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char acStack_56 [50];

  uStack_7c = *param_1;
  uStack_70 = param_1[3];
  iVar7 = param_1[8];
  pcVar6 = (char *)param_1[1];
  uStack_6c = param_1[4];
  uStack_68 = param_1[5];
  uStack_64 = param_1[6];
  uStack_60 = param_1[7];
  uStack_5c = param_1[8];
  if (pcVar6 == (char *)(*(int *)(iVar7 + 0x324) + 0x94)) {
    return -5;
  }
  uStack_74 = 0x2e;
  pcStack_78 = acStack_56;
  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    puVar5 = *(uint **)(*(int *)(((uint)aiStack_98 & 0xffffe000) + 0xc) + 4);
    disableIRQinterrupts();
    *puVar5 = *puVar5 | 1;
    return -0x201;
  }
  if (param_2 == 0) {
    if ((*pcVar6 != '\0') && (uVar2 = snprintf(acStack_56,0x2e,"%pI6",pcVar6 + 4), uVar2 < 0x2e)) {
      aiStack_98[0] = param_5;
      iVar1 = proc_dostring(&uStack_7c,0,param_3,param_4);
      goto LAB_c069d818;
    }
  }
  else {
    uVar2 = snprintf(acStack_56,0x2e,"%pI6",pcVar6 + 4);
    if (uVar2 < 0x2e) {
      aiStack_98[0] = param_5;
      iVar1 = proc_dostring(&uStack_7c,param_2,param_3,param_4);
      if (iVar1 != 0) goto LAB_c069d818;
      aiStack_98[0] = iVar1;
      iVar3 = in6_pton(acStack_56,0xffffffff,&uStack_8c);
      if (iVar3 == 1) {
        *pcVar6 = '\x01';
        *(undefined4 *)(pcVar6 + 4) = uStack_8c;
        *(undefined4 *)(pcVar6 + 8) = uStack_88;
        *(undefined4 *)(pcVar6 + 0xc) = uStack_84;
        *(undefined4 *)(pcVar6 + 0x10) = uStack_80;
        if (param_1[1] == *(int *)(iVar7 + 0x328) + 0x94) {
          for (piVar4 = *(int **)(iVar7 + 0xa0); (int *)(iVar7 + 0xa0) != piVar4;
              piVar4 = (int *)*piVar4) {
            if (piVar4[100] != 0) {
              *(undefined1 *)(piVar4[100] + 0x189) = 2;
            }
          }
        }
        else {
          *(undefined1 *)(param_1[7] + 0x189) = 2;
        }
        goto LAB_c069d818;
      }
    }
  }
  iVar1 = -5;
LAB_c069d818:
  rtnl_unlock();
  return iVar1;
}
