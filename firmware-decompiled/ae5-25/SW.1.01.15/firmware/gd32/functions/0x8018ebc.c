// 功能：返回时间服务状态标志 0x20000f7c 是否非零。
// 名称：FUN_08018ebc
// 地址：0x8018ebc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08018ebc(void)

{
  return DAT_20000f7c != '\0';
}
