// 功能：功能未能确认；函数体调用了 FUN_0000ee5c、FUN_0000e82c。
// 名称：FUN_0000e7e8
// 地址：0xe7e8
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

int FUN_0000e7e8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0000ee5c(param_1,param_2,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0000e82c(param_1,param_2);
    return iVar1;
  }
  iVar1 = FUN_0000e82c(param_1,param_2 + -0x80000000);
  return -iVar1;
}
