// 功能：功能未能确认；函数体调用了 FUN_0008b2f8。
// 名称：FUN_0009844c
// 地址：0x9844c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009844c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x14);
  if (param_3 <= uVar1) {
    *(uint *)(param_1 + 0x14) = uVar1 - param_3;
    FUN_0008b2f8(*(undefined4 *)(param_1 + 0xc));
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return param_3 <= uVar1;
}
