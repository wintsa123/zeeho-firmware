// 功能：查询 clk_hw 是否处于 prepared 状态：若 ops 提供 is_prepared 回调则调用，否则回退判断 prepare_count 是否为 0
// 名称：clk_hw_is_prepared
// 地址：0xc054ebec
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clk_hw_is_prepared(int *param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *param_1;
  pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 8);
  if (pcVar1 == (code *)0x0) {
    return *(int *)(iVar2 + 0x40) != 0;
  }
  iVar2 = (*pcVar1)(*(undefined4 *)(iVar2 + 8));
  return iVar2 != 0;
}
