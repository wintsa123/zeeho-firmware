// 功能：初始化时钟的默认父节点：当可用父数量小于 2 时父索引固定取 0；否则若 clk_hw_ops->get_parent（ops+0x30）存在则调用它查询硬件当前父索引（否则 0），然后调用 clk_core_get_parent_by_index 解析并缓存对应父 core。
// 名称：__clk_init_parent
// 地址：0xc054dc44
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_init_parent(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  if (*(byte *)(param_1 + 0x1c) < 2) {
    uVar1 = 0;
  }
  else {
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x30);
    uVar1 = 0;
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
    }
  }
  clk_core_get_parent_by_index(param_1,uVar1);
  return;
}
