// 功能：对 *(uint *)(param_1 + 0xc) 先按掩码 0xfffffffb 取位，再并入 param_2 并写回。
// 名称：FUN_08012e94
// 地址：0x8012e94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012e94(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb | param_2;
  return;
}
