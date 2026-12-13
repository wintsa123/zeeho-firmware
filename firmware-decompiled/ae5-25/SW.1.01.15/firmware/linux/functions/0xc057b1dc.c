// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckVIDMEM_ConstructVirtualFromUserMemory
// 地址：0xc057b1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_ConstructVirtualFromUserMemory(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_24;

  piStack_24 = (int *)0x0;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar2 = gckOS_Allocate(uVar3,0x54,&piStack_24);
    if (-1 < iVar2) {
      gckOS_ZeroMemory(piStack_24,0x54);
      piVar1 = piStack_24;
      *piStack_24 = param_1;
      piStack_24[1] = 0;
      iVar2 = gckOS_WrapMemory(uVar3,param_2,piStack_24 + 3,piStack_24 + 2);
      if (iVar2 < 0) {
        if (piVar1 != (int *)0x0) {
          gckOS_Free(uVar3,piVar1);
        }
      }
      else {
        *param_3 = piVar1;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
