// 功能：功能未能确认；检查 *param_1 与掩码 0x100 按位与的结果是否为零。
// 名称：ipc_parse_version
// 地址：0xc04fb6c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_parse_version(uint *param_1)

{
  if ((*param_1 & 0x100) != 0) {
    *param_1 = *param_1 ^ 0x100;
  }
  return;
}
