// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_080115ae
// 地址：0x80115ae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080115ae(int param_1,uint param_2)

{
  if ((param_2 & 1) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x400000;
  }
  if ((param_2 & 2) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x200000;
  }
  return;
}
