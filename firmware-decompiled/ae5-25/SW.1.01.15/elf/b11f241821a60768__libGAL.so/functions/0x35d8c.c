// 功能：功能未能确认；可见对 socket 的调用。
// 名称：gcoOS_Socket
// 地址：0x35d8c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Socket(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = socket(param_2,param_3,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    *param_5 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
