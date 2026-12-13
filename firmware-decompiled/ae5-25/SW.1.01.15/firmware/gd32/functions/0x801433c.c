// 功能：读取当前诊断记录偏移 0x5e 的状态，读取失败时向调用方写零。
// 名称：FUN_0801433c
// 地址：0x801433c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801433c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157c0();
  if (iVar1 != 0) {
    *param_1 = 0;
  }
  return;
}
