// 功能：功能未能确认；检查 param_1 与掩码 0x1d 按位与的结果是否为零。
// 名称：thunk_FUN_000240ec
// 地址：0x24104
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool thunk_FUN_000240ec(uint param_1)

{
  if ((param_1 & 0x1d) == 0) {
    return (param_1 & 2) == 0;
  }
  return true;
}
