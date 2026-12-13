// 功能：功能未能确认；函数体调用了 FUN_0009675c。
// 名称：FUN_000967bc
// 地址：0x967bc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000967bc(undefined4 param_1)

{
  uint uVar1;
  byte local_2c [40];

  uVar1 = FUN_0009675c(param_1,1,0,1,local_2c);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)local_2c[0];
  }
  return uVar1;
}
