// 功能：判断时钟是否处于启用状态：hw 为空返回 false；若 ops->is_enabled（+0x18）回调存在则调用它（传入 core->hw）并返回结果非零；回调缺失时返回 core 的使能计数（+0x3c）是否非 0。
// 名称：__clk_is_enabled
// 地址：0xc054d280
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __clk_is_enabled(int *param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return false;
  }
  iVar2 = *param_1;
  pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 0x18);
  if (pcVar1 == (code *)0x0) {
    return *(int *)(iVar2 + 0x3c) != 0;
  }
  iVar2 = (*pcVar1)(*(undefined4 *)(iVar2 + 8));
  return iVar2 != 0;
}
