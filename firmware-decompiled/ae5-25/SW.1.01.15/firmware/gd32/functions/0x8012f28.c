// 功能：根据编码参数检查串口中断使能位和状态位，两项都有效才返回 1。
// 名称：FUN_08012f28
// 地址：0x8012f28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08012f28(int param_1,uint param_2)

{
  undefined4 uVar1;

  if ((1 << ((param_2 & 0x1fffff) >> 0x10) & *(uint *)((param_2 >> 0x16) + param_1)) == 0) {
    uVar1 = 0;
  }
  else if ((1 << (param_2 & 0x1f) & *(uint *)(((param_2 & 0xffff) >> 6) + param_1)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
