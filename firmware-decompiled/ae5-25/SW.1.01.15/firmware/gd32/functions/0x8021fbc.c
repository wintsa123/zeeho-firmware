// 功能：检查五项配置中指定记录的有效性，索引越界返回假。
// 名称：FUN_08021fbc
// 地址：0x8021fbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08021fbc(uint param_1)

{
  if (param_1 < 5) {
    return *(int *)(&DAT_20005588 + param_1 * 4) - 1U < 0xfffffffd ||
           *(int *)(&DAT_20005588 + param_1 * 4) == -2;
  }
  return false;
}
