// 功能：功能未能确认；可见对 dlsym 的调用。
// 名称：gcoOS_GetProcAddress
// 地址：0x36478
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_GetProcAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dlsym(param_2,param_3);
  *param_4 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
