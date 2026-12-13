// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_DeleteRecord
// 地址：0xc057480c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_DeleteRecord(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff,param_4,
                             param_4);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_2 = param_2 + (param_4 % 0x30) * 4;
  iVar2 = *(int *)(param_2 + 0x3a8);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if ((*(int *)(iVar2 + 8) == param_3) && (*(uint *)(iVar2 + 0xc) == param_4)) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(iVar2 + 0x14);
        }
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x3a8) = *(undefined4 *)(iVar2 + 4);
        }
        else {
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        }
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x48);
        *(int *)(*(int *)(param_1 + 0x30) + 0x48) = iVar2;
        iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                                   *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
        if (-1 < iVar2) {
          return 0;
        }
        goto LAB_c057489c;
      }
      piVar1 = (int *)(iVar2 + 4);
      iVar3 = iVar2;
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
  }
  iVar2 = -0x11;
LAB_c057489c:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
  return iVar2;
}
