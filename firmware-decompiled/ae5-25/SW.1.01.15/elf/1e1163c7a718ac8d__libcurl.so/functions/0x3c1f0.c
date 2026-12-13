// 功能：功能未能确认；可见对 fcntl64 的调用。
// 名称：FUN_0003c1f0
// 地址：0x3c1f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003c1f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = fcntl64(param_1,3,0);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  fcntl64(param_1,4,uVar1,param_4);
  return;
}
