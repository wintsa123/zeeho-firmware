// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_FindHandleDatbase
// 地址：0xc05755c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_FindHandleDatbase(int param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff,param_4,
                             param_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  uVar2 = param_2 & 0xf;
  piVar6 = *(int **)(iVar1 + uVar2 * 4);
  if (piVar6 != (int *)0x0) {
    piVar4 = (int *)0x0;
    do {
      if (param_2 == piVar6[2]) {
        if (piVar4 != (int *)0x0) {
          *piVar4 = *piVar6;
          *piVar6 = *(int *)(*(int *)(param_1 + 0x30) + uVar2 * 4);
          *(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4) = piVar6;
          iVar1 = *(int *)(param_1 + 0x30);
        }
        iVar3 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 0x40));
        if (-1 < iVar3) {
          *param_3 = piVar6[0x11a];
          *param_4 = piVar6[0x11b];
          return 0;
        }
        iVar1 = *(int *)(param_1 + 0x30);
        goto LAB_c057563e;
      }
      piVar5 = (int *)*piVar6;
      piVar4 = piVar6;
      piVar6 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  iVar3 = -0x11;
LAB_c057563e:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 0x40));
  return iVar3;
}
