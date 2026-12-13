// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_QueryProcessDB
// 地址：0xc0575478
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_QueryProcessDB(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;

  if (param_5 == 0) {
    return -1;
  }
  iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x30);
  if (param_3 == 0) {
    uVar5 = param_2 & 0xf;
    piVar2 = (int *)*(int *)(iVar3 + uVar5 * 4);
    piVar1 = (undefined4 *)0x0;
    while (piVar7 = piVar2, piVar7 != (int *)0x0) {
      if (param_2 == piVar7[2]) {
        if (piVar1 != (undefined4 *)0x0) {
          *piVar1 = *piVar7;
          *piVar7 = *(undefined4 *)(*(int *)(param_1 + 0x30) + uVar5 * 4);
          *(int **)(*(int *)(param_1 + 0x30) + uVar5 * 4) = piVar7;
          iVar3 = *(int *)(param_1 + 0x30);
        }
        goto LAB_c05754ac;
      }
      piVar1 = piVar7;
      piVar2 = (int *)*piVar7;
    }
  }
  else {
    piVar7 = *(int **)(iVar3 + 0x4c);
    if (piVar7 != (int *)0x0) {
LAB_c05754ac:
      iVar4 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
      if (-1 < iVar4) {
        gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)((int)piVar7 + 0x390),
                           0xffffffff);
        switch(param_4 & 0xff) {
        case 1:
          if ((param_4 & 0xff0000) == 0) {
            iVar3 = (int)piVar7 + 0x10;
          }
          else {
            iVar3 = (int)piVar7 + (((param_4 & 0xffffff) >> 0x10) * 8 + 0x94) * 4;
          }
          gckOS_MemCopy(param_5,iVar3,0x20);
          break;
        case 2:
          gckOS_MemCopy(param_5,(int)piVar7 + 0xb0,0x20);
          break;
        case 3:
          gckOS_MemCopy(param_5,(int)piVar7 + 0x30,0x20);
          break;
        case 4:
          gckOS_MemCopy(param_5,(int)piVar7 + 0x50,0x20);
          break;
        case 8:
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 100);
          *(undefined4 *)(param_5 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x60);
          *(undefined4 *)(param_5 + 0x24) = uVar6;
          iVar3 = *(int *)(param_1 + 0x30);
          *(undefined4 *)(iVar3 + 0x60) = 0;
          *(undefined4 *)(iVar3 + 100) = 0;
          break;
        case 9:
          gckOS_MemCopy(param_5,(int)piVar7 + 0x90,0x20);
          break;
        case 10:
          gckOS_MemCopy(param_5,(int)piVar7 + 0x70,0x20);
        }
        gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)((int)piVar7 + 0x390));
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x30);
      goto LAB_c0575538;
    }
  }
  iVar4 = -0x11;
LAB_c0575538:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
  return iVar4;
}
