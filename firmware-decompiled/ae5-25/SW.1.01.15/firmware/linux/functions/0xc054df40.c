// 功能：功能未能确认；时钟框架的设置路径（clk_set_phase），调用 clk_prepare_lock、clk_prepare_unlock。
// 名称：clk_set_phase
// 地址：0xc054df40
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_set_phase(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = -0x16;
    iVar2 = param_2 % 0x168;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x168;
    }
    clk_prepare_lock(param_2 * -0x49f49f49);
    pcVar1 = *(code **)(*(int *)(*param_1 + 4) + 0x44);
    if ((pcVar1 != (code *)0x0) &&
       (iVar3 = (*pcVar1)(*(undefined4 *)(*param_1 + 8),iVar2), iVar3 == 0)) {
      *(int *)(*param_1 + 0x50) = iVar2;
    }
    clk_prepare_unlock();
  }
  return iVar3;
}
