// 功能：使用 0x801d828 返回的最大编号推进轮询序号并处理回绕。
// 名称：FUN_0801d854
// 地址：0x801d854
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801d854(byte *param_1)

{
  int iVar1;

  iVar1 = FUN_0801d828();
  *param_1 = (char)(*param_1 + 1) - (char)(iVar1 + 1) * (char)((int)(*param_1 + 1) / (iVar1 + 1));
  FUN_0801d7e4();
  return;
}
