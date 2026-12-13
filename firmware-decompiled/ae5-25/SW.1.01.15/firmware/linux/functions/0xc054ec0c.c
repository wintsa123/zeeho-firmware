// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：clk_hw_is_enabled
// 地址：0xc054ec0c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clk_hw_is_enabled(int *param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *param_1;
  pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 0x18);
  if (pcVar1 == (code *)0x0) {
    return *(int *)(iVar2 + 0x3c) != 0;
  }
  iVar2 = (*pcVar1)(*(undefined4 *)(iVar2 + 8));
  return iVar2 != 0;
}
