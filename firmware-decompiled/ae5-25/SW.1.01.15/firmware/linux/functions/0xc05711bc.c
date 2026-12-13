// 功能：功能未能确认；可见对 gckOS_CopyFromUserData、gckOS_MapUserPointer 的调用。
// 名称：gckKERNEL_OpenUserData
// 地址：0xc05711bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_OpenUserData(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int aiStack_1c [2];

  if ((param_4 == 0 || (param_5 == 0 || param_6 == (int *)0x0)) || param_2 != 0 && param_3 == 0) {
    iVar1 = -1;
  }
  else {
    if (param_2 != 0) {
      iVar1 = gckOS_CopyFromUserData(*(undefined4 *)(param_1 + 4),param_3,param_4,param_5);
      if (-1 < iVar1) {
        *param_6 = param_3;
      }
      return iVar1;
    }
    aiStack_1c[0] = param_2;
    iVar1 = gckOS_MapUserPointer(*(undefined4 *)(param_1 + 4),param_4,param_5,aiStack_1c);
    if (-1 < iVar1) {
      *param_6 = aiStack_1c[0];
    }
  }
  return iVar1;
}
