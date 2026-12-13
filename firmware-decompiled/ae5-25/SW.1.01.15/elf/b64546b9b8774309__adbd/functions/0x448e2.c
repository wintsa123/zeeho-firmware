// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_000448e2
// 地址：0x448e2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000448e2(uint *param_1)

{
  if ((*param_1 & 1) != 0) {
    FUN_0002a054(param_1);
  }
  return;
}
