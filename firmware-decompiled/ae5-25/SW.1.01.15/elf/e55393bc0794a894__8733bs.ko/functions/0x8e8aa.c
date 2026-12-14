// 功能：实现 rtw_mp_pwrbyrate：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、strncmp、strlen、builtin_strncpy，使用字符串 "off"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_pwrbyrate
// 地址：0x8e8aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_pwrbyrate(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  char *param2;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcStack_18;

  iVar7 = *(int *)(param_1 + 0x480);
  uVar4 = *param_3;
  uVar6 = (uint)(ushort)param_3[1];
  uVar5 = *(uint *)(((uint)&pcStack_18 & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar6) && uVar4 + uVar6 <= uVar5) {
    uVar5 = 0;
  }
  pcStack_18 = param_4;
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(param_4,uVar4,uVar6);
  }
  else {
    uVar4 = uVar6;
  }
  if (uVar4 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    iVar1 = strncmp(param_4,"off",3);
    if ((iVar1 == 0) && (sVar2 = strlen(param_4), sVar2 < 4)) {
      *(undefined1 *)(iVar7 + 0x2eea) = 0;
      builtin_strncpy(param_4,"Turn off Tx Power by Rate\n",0x1b);
    }
    else {
      iVar1 = strncmp(param_4,"on",2);
      if ((iVar1 == 0) && (sVar2 = strlen(param_4), sVar2 < 3)) {
        *(undefined1 *)(iVar7 + 0x2eea) = 1;
        builtin_strncpy(param_4,"Turn On Tx Power by Rate\n",0x1a);
      }
      else {
        param2 = "ON";
        if (*(char *)(iVar7 + 0x2eea) != '\x01') {
          param2 = "OFF";
        }
        sprintf(param_4,"Get Power by Rate Status:%s\n",param2);
      }
    }
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
    uVar3 = 0;
  }
  else {
    __memzero(param_4 + (uVar6 - uVar4),uVar4);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
