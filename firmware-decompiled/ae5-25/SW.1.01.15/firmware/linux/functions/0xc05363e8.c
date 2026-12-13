// 功能：功能未能确认；可见对 __aeabi_uidivmod、__do_div64 的调用。
// 名称：div_s64_rem
// 地址：0xc05363e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 div_s64_rem(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  uVar1 = (int)param_3 >> 0x1f;
  if (param_2 < 0) {
    iVar3 = -param_2 - (uint)(param_1 != 0);
    if (iVar3 == 0) {
      iVar3 = 0;
      uVar4 = __aeabi_uidivmod(-param_1,(param_3 ^ uVar1) - uVar1);
    }
    else {
      __do_div64(-param_1,iVar3);
      uVar4 = CONCAT44(extraout_r1_00,extraout_r2_00);
      iVar3 = extraout_r3_00;
    }
    iVar2 = (int)uVar4;
    *param_4 = -(int)((ulonglong)uVar4 >> 0x20);
    if (0 < (int)param_3) goto LAB_c0536450;
  }
  else {
    if (param_2 == 0) {
      uVar4 = __aeabi_uidivmod(param_1,(param_3 ^ uVar1) - uVar1);
      iVar3 = 0;
    }
    else {
      __do_div64(param_1,param_2);
      uVar4 = CONCAT44(extraout_r1,extraout_r2);
      iVar3 = extraout_r3;
    }
    iVar2 = (int)uVar4;
    *param_4 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)param_3 < 0) {
LAB_c0536450:
      return CONCAT44(-iVar3 - (uint)(iVar2 != 0),-iVar2);
    }
  }
  return CONCAT44(iVar3,iVar2);
}
