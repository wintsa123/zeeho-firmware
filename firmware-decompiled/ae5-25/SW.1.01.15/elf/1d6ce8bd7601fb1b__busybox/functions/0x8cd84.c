// 功能：功能未能确认；检查 param_1 与掩码 3 按位与的结果是否为零。
// 名称：FUN_0008cd84
// 地址：0x8cd84
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0008cd84(uint param_1)

{
  if (0x7ffff893 < (int)param_1) {
    param_1 = param_1 - 2000;
  }
  if ((param_1 & 3) != 0) {
    return false;
  }
  if ((int)(param_1 + 0x76c) % 100 == 0) {
    return (int)(param_1 + 0x76c) % 400 == 0;
  }
  return true;
}
