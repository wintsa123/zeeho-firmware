// 功能：功能未能确认；时钟框架的释放路径（__clk_free_clk），调用 clk_prepare_lock、clk_prepare_unlock。
// 名称：__clk_free_clk
// 地址：0xc054ec70
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_free_clk(int param_1)

{
  int *piVar1;
  int iVar2;

  clk_prepare_lock();
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = *(int **)(param_1 + 0x18);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0x100;
  *(undefined4 *)(param_1 + 0x18) = 0x200;
  clk_prepare_unlock();
  kfree(param_1);
  return;
}
