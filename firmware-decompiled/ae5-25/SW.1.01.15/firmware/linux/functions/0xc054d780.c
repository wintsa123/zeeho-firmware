// 功能：在时钟已 prepare 前提下递增启用计数：prepare_count（+0x40）为 0 时告警并返回 -0x6c；enable_count 为 0 时先递归 clk_core_enable(parent)，再调用 clk_hw_ops->enable（ops+0x10），失败则回滚 clk_core_disable(parent) 并返回错误码；成功递增 enable_count。
// 名称：clk_core_enable
// 地址：0xc054d780
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar3 = -0x6c;
      warn_slowpath_null("drivers/clk/clk.c",0x28c,param_3,0,param_4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 == 0) {
        iVar3 = clk_core_enable(*(undefined4 *)(param_1 + 0x10));
        if (iVar3 != 0) {
          return iVar3;
        }
        pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x10);
        if ((pcVar2 != (code *)0x0) && (iVar3 = (*pcVar2)(*(undefined4 *)(param_1 + 8)), iVar3 != 0)
           ) {
          clk_core_disable(*(undefined4 *)(param_1 + 0x10));
          return iVar3;
        }
        iVar1 = *(int *)(param_1 + 0x3c);
      }
      iVar3 = 0;
      *(int *)(param_1 + 0x3c) = iVar1 + 1;
    }
  }
  return iVar3;
}
