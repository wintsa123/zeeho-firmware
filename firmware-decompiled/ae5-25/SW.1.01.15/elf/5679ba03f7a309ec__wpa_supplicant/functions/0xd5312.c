// 功能：功能未能确认；可见返回表达式 iVar4 + iVar5。
// 名称：FUN_000d5312
// 地址：0xd5312
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d5312(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  for (piVar2 = param_1; iVar4 = *piVar2, iVar4 != -1; piVar2 = piVar2 + 2) {
    if (param_2 < iVar4) {
      if (piVar2 == param_1) goto LAB_000d535a;
      if ((param_3 != 0) || ((int)piVar2 - (int)param_1 < 0x41)) {
        iVar1 = piVar2[-2];
        iVar5 = piVar2[-1];
        iVar3 = piVar2[1] - iVar5;
        iVar4 = FUN_000ebfd8(iVar3 * (param_2 - iVar1),iVar4 - iVar1,iVar1,iVar3,param_4);
        return iVar4 + iVar5;
      }
      goto LAB_000d533a;
    }
    if ((param_3 == 0) && (0x40 < (int)piVar2 - (int)param_1)) break;
  }
  if (piVar2 == param_1) {
LAB_000d535a:
    iVar4 = piVar2[1];
  }
  else {
LAB_000d533a:
    iVar4 = piVar2[-1];
  }
  return iVar4;
}
