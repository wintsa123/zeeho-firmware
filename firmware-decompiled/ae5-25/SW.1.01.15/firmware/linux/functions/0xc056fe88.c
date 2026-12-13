// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckALLOCATOR_Construct
// 地址：0xc056fe88
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckALLOCATOR_Construct(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puStack_14;

  if (param_3 == (undefined4 *)0x0 || param_2 == (int *)0x0) {
    return -1;
  }
  if ((((((*param_2 == 0) && (param_2[9] == 0)) || (param_2[1] == 0)) ||
       ((param_2[2] == 0 || (param_2[3] == 0)))) ||
      ((param_2[4] == 0 || ((param_2[5] == 0 || (param_2[6] == 0)))))) ||
     ((param_2[7] == 0 || (param_2[8] == 0)))) {
    iVar1 = -1;
  }
  else {
    iVar1 = gckOS_Allocate(param_1,0x34,&puStack_14);
    if (-1 < iVar1) {
      gckOS_ZeroMemory(puStack_14,0x34);
      iVar1 = 0;
      *puStack_14 = param_1;
      puStack_14[2] = param_2;
      *param_3 = puStack_14;
    }
  }
  return iVar1;
}
