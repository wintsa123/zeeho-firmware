// 功能：clk_hw 获取父节点的接口：调用 clk_core_get_parent_by_index 解析并缓存指定索引的父 core，若非空返回其内嵌的 clk_hw 指针（core+8），否则返回 NULL。
// 名称：clk_hw_get_parent_by_index
// 地址：0xc054dc34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
clk_hw_get_parent_by_index
          (undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = clk_core_get_parent_by_index(*param_1,param_2,param_3,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
