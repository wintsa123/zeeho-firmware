// 功能：功能未能确认；函数体调用了 FUN_00021372、FUN_00021342。
// 名称：FUN_0002158c
// 地址：0x2158c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0002158c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_00021372();
  if (-1 < (int)uVar1) {
    uVar1 = FUN_00021342(param_1,param_2,0x3a);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
