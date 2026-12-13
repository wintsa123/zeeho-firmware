// 功能：功能未能确认；可见对 close 的调用。
// 名称：gcoOS_CloseFD
// 地址：0x35d78
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_CloseFD(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = close(param_2);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
