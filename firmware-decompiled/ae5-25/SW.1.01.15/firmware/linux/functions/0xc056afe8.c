// 功能：功能未能确认；可见对 gckHARDWARE_SplitMemory、gckOS_GetProcessID 的调用。
// 名称：gckKERNEL_MapVideoMemoryEx
// 地址：0xc056afe8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_MapVideoMemoryEx
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 auStack_20 [3];

  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  if (param_5 == (int *)0x0) {
    return -1;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = gckHARDWARE_SplitMemory(*(undefined4 *)(param_1 + 0xc),param_4,&iStack_30,&iStack_2c);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iStack_30 == 4) {
    iVar1 = *(int *)(iVar3 + 0x34);
  }
  else if (iStack_30 == 6) {
    if (*(int *)(iVar3 + 0x50) == 0) {
      gckOS_GetProcessID(auStack_20);
      iVar1 = FindMdlMap(*(undefined4 *)(iVar3 + 0x44),auStack_20[0]);
      iVar1 = *(int *)(iVar1 + 4);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x40);
    }
    iStack_24 = 0;
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0xb8) == 0) &&
       (iVar2 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 4),&iStack_24), iVar2 < 0)) {
      return iVar2;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x3c) + 8);
    gckOS_CPUPhysicalToGPUPhysical
              (*(undefined4 *)(param_1 + 4),iVar3,iVar3 - iStack_24,0,auStack_20);
    gckHARDWARE_SplitMemory(*(undefined4 *)(param_1 + 0xc),auStack_20[0],&iStack_30,&iStack_28);
    iStack_2c = iStack_2c - iStack_28;
  }
  else {
    if (iStack_30 != 3) {
      return -1;
    }
    iVar1 = *(int *)(iVar3 + 0x20);
  }
  *param_5 = iVar1 + iStack_2c;
  return 0;
}
