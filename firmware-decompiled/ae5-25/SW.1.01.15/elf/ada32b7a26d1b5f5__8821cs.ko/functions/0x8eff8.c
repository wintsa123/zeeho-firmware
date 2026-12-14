// 功能：实现 rtw_mp_dpk：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、strncmp、strlen、halrf_dpk_enable_disable，使用字符串 "off"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_dpk
// 地址：0x8eff8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_dpk(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_a0 [128];

  iVar7 = *(int *)(param_1 + 0x480);
  iVar9 = *(int *)(iVar7 + 0x4558);
  iVar10 = *(int *)(iVar7 + 0x14);
  uVar5 = *param_3;
  uVar8 = (uint)(ushort)param_3[1];
  uVar6 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar5,uVar8) && uVar5 + uVar8 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar5 = arm_copy_from_user(param_4,uVar5,uVar8);
  }
  else {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    iVar2 = strncmp(param_4,"off",3);
    if ((iVar2 == 0) && (sVar3 = strlen(param_4), sVar3 < 4)) {
      *(undefined1 *)(iVar9 + 0x7de4) = 0;
      halrf_dpk_enable_disable(iVar9 + 0x4178);
      builtin_strncpy(param_4,"set dpk off\n",0xd);
    }
    else {
      iVar2 = strncmp(param_4,"on",2);
      if ((iVar2 == 0) && (sVar3 = strlen(param_4), sVar3 < 3)) {
        *(undefined1 *)(iVar9 + 0x7de4) = 1;
        halrf_dpk_enable_disable(iVar9 + 0x4178);
        builtin_strncpy(param_4,"set dpk on\n",0xc);
      }
      else {
        uVar1 = *(undefined1 *)(iVar10 + 0xbec);
        rtw_pm_set_lps(iVar7,0);
        rtw_mp_trigger_dpk(iVar7);
        if (*(char *)(iVar7 + 0x2af5) == '\0') {
          rtw_pm_set_lps(iVar7,uVar1);
        }
        builtin_strncpy(param_4,"set dpk trigger\n",0x11);
      }
    }
    sVar3 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar3;
    uVar4 = 0;
  }
  else {
    __memzero(param_4 + (uVar8 - uVar5),uVar5);
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
