// 功能：功能未能确认。
// 名称：cpu_in_idle
// 地址：0xc043a58c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cpu_in_idle(code *param_1)

{
  if (param_1 < cpu_idle_poll) {
    return false;
  }
  return param_1 < &UNK_c06cee8c;
}
