// 功能：实现 rtw_mp_dpk：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、strncmp、strlen、halrf_dpk_enable_disable，使用字符串 "off"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_dpk
// 地址：0x8cb2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_dpk(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_a0 [128];

  iVar8 = *(int *)(param_1 + 0x480);
  iVar10 = *(int *)(iVar8 + 0x44f0);
  iVar11 = *(int *)(iVar8 + 0x14);
  uVar6 = *param_3;
  uVar9 = (uint)(ushort)param_3[1];
  uVar7 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar6,uVar9) && uVar6 + uVar9 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar6 = arm_copy_from_user(param_4,uVar6,uVar9);
  }
  else {
    uVar6 = uVar9;
  }
  if (uVar6 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    iVar3 = strncmp(param_4,"off",3);
    if ((iVar3 == 0) && (sVar4 = strlen(param_4), sVar4 < 4)) {
      *(undefined1 *)(iVar10 + 0x9c64) = 0;
      halrf_dpk_enable_disable(iVar10 + 0x3e98);
      builtin_strncpy(param_4,"set dpk off\n",0xd);
    }
    else {
      iVar3 = strncmp(param_4,"on",2);
      if ((iVar3 == 0) && (sVar4 = strlen(param_4), sVar4 < 3)) {
        *(undefined1 *)(iVar10 + 0x9c64) = 1;
        halrf_dpk_enable_disable(iVar10 + 0x3e98);
        builtin_strncpy(param_4,"set dpk on\n",0xc);
      }
      else {
        uVar1 = *(undefined1 *)(iVar11 + 0xc20);
        rtw_pm_set_lps(iVar8,0);
        uVar2 = *(undefined1 *)(iVar11 + 0xc08);
        rtw_pm_set_ips(iVar8,0);
        rtw_mp_trigger_dpk(iVar8);
        if (*(char *)(iVar8 + 0x2a9d) == '\0') {
          rtw_pm_set_ips(iVar8,uVar2);
          rtw_pm_set_lps(iVar8,uVar1);
        }
        builtin_strncpy(param_4,"set dpk trigger\n",0x11);
      }
    }
    sVar4 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar4;
    uVar5 = 0;
  }
  else {
    __memzero(param_4 + (uVar9 - uVar6),uVar6);
    uVar5 = 0xfffffff2;
  }
  return uVar5;
}
