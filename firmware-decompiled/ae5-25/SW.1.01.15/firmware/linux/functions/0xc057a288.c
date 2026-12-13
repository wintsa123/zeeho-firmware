// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_GetProcessID 的调用。
// 名称：gckVIDMEM_ConstructVirtual
// 地址：0xc057a288
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_ConstructVirtual(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *apiStack_2c [2];

  apiStack_2c[0] = (int *)0x0;
  if (param_4 == (undefined4 *)0x0 || param_3 == 0) {
    iVar2 = -1;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar2 = gckOS_Allocate(uVar3,0x54,apiStack_2c);
    piVar1 = apiStack_2c[0];
    if (-1 < iVar2) {
      *apiStack_2c[0] = param_1;
      apiStack_2c[0][4] = 0;
      apiStack_2c[0][0x10] = 0;
      apiStack_2c[0][7] = 0;
      apiStack_2c[0][10] = 0;
      apiStack_2c[0][0x11] = 0;
      apiStack_2c[0][8] = 0;
      apiStack_2c[0][0xb] = 0;
      apiStack_2c[0][0x12] = 0;
      apiStack_2c[0][9] = 0;
      apiStack_2c[0][0xc] = 0;
      apiStack_2c[0][1] = param_2 & 1;
      iVar2 = gckOS_GetProcessID(apiStack_2c[0] + 0x13);
      if (-1 < iVar2) {
        piVar1[3] = param_3;
        iVar2 = gckOS_AllocatePagedMemoryEx(uVar3,param_2,param_3,piVar1 + 5,piVar1 + 2);
        if (-1 < iVar2) {
          *param_4 = piVar1;
          return 0;
        }
      }
      if (piVar1 != (int *)0x0) {
        gckOS_Free(uVar3,piVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}
