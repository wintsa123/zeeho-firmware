// 功能：功能未能确认；时钟框架的准备路径（clk_core_prepare），调用 clk_core_unprepare。
// 名称：clk_core_prepare
// 地址：0xc054d5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_prepare(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar1 = clk_core_prepare(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (((code *)**(undefined4 **)(param_1 + 4) != (code *)0x0) &&
       (iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 8)), iVar1 != 0)
       ) {
      clk_core_unprepare(*(undefined4 *)(param_1 + 0x10));
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x40) = iVar1 + 1;
  return 0;
}
