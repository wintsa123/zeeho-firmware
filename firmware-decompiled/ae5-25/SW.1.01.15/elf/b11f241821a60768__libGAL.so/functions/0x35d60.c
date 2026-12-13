// 功能：功能未能确认；可见对 dup 的调用。
// 名称：gcoOS_DupFD
// 地址：0x35d60
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_DupFD(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dup(param_2);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
