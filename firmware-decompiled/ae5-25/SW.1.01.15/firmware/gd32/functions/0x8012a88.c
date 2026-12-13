// 功能：核对定时器状态寄存器与中断使能寄存器，两个条件同时成立时返回真。
// 名称：FUN_08012a88
// 地址：0x8012a88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08012a88(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x10) & param_2) == 0) {
    return false;
  }
  return (*(uint *)(param_1 + 0xc) & param_2) != 0;
}
