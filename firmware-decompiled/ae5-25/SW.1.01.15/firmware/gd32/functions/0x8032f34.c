// 功能：外部中断 55 入口，检查定时器更新标志，执行 0x801e914 周期处理后清除标志。
// 名称：entry_08032f34
// 地址：0x8032f34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_08032f34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_08012a88(0x40001400,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0801e914();
    FUN_08012a9e(0x40001400,1);
  }
  return;
}
