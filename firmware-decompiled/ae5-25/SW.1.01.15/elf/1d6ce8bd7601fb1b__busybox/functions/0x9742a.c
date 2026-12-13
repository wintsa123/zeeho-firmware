// 功能：功能未能确认；函数体调用了 FUN_000986e0。
// 名称：FUN_0009742a
// 地址：0x9742a
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009742a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_000986e0(param_1,3,param_3,param_4,param_4);
  if (-1 < (int)(uVar1 << 0x14)) {
    FUN_000986e0(param_1,4,uVar1 | 0x800,uVar1 << 0x14,param_4);
  }
  return uVar1;
}
