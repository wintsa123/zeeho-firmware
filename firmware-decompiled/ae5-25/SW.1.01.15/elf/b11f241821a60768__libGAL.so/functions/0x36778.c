// 功能：功能未能确认；可见对 gcoOS_GetTLS 的调用。
// 名称：gcoOS_Construct
// 地址：0x36778
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_Construct(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_14 [8];

  iVar1 = gcoOS_GetTLS(auStack_14);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = DAT_00055498;
  }
  return iVar1;
}
