// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：rational_best_approximation
// 地址：0xc053fbb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rational_best_approximation
               (int param_1,int param_2,uint param_3,uint param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  if (param_3 == 0) {
    uVar2 = 1;
    uVar3 = 0;
  }
  else if (param_2 == 0) {
    uVar3 = 1;
    uVar2 = 0;
  }
  else {
    uVar4 = 1;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 1;
    do {
      uVar2 = uVar5;
      uVar3 = uVar4;
      uVar8 = __aeabi_uidivmod(param_1,param_2);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      uVar4 = uVar3 * (int)uVar8 + uVar6;
      uVar5 = uVar2 * (int)uVar8 + uVar7;
      if (param_4 < uVar5 || param_3 < uVar4) goto LAB_c053fc00;
      param_1 = param_2;
      param_2 = iVar1;
      uVar6 = uVar3;
      uVar7 = uVar2;
    } while (iVar1 != 0);
    uVar2 = uVar5;
    uVar3 = uVar4;
  }
LAB_c053fc00:
  *param_5 = uVar3;
  *param_6 = uVar2;
  return;
}
