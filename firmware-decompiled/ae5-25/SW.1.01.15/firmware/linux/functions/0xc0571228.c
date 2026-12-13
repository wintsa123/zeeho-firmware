// 功能：功能未能确认；可见对 gckOS_UnmapUserPointer、gckOS_CopyToUserData 的调用。
// 名称：gckKERNEL_CloseUserData
// 地址：0xc0571228
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_CloseUserData
              (int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;

  if (param_4 == 0 || (param_6 == (int *)0x0 || param_5 == 0)) {
    return -1;
  }
  iVar2 = *param_6;
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 4),param_4,param_5,iVar2,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
    if ((param_3 != 0) &&
       (iVar1 = gckOS_CopyToUserData(*(undefined4 *)(param_1 + 4),iVar2,param_4,param_5), iVar1 < 0)
       ) {
      return iVar1;
    }
  }
  *param_6 = 0;
  return iVar1;
}
