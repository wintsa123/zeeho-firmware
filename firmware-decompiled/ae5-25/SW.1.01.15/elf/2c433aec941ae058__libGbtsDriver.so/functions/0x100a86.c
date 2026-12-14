// 功能：QCA6125 补丁 0x3b406，按第二参数四倍的周期递增目标，在 28 位计数域内寻找大于下限的差并写回，模式 1 切换位 27。
// 名称：FUN_00100a86
// 地址：0x100a86
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b406 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_00100a86(uint param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  uint uVar2;

  param_2 = param_2 * 4;
  if (param_4 == 1) {
    param_1 = param_1 ^ 0x8000000;
  }
  iVar1 = func_0x00055404(param_1,param_2);
  uVar2 = param_3 * 4 + param_2 * iVar1;
  iVar1 = uVar2 - param_1;
  *param_5 = iVar1;
  while (iVar1 <= param_6) {
    uVar2 = uVar2 + param_2 & 0xfffffff;
    iVar1 = uVar2 - param_1;
    *param_5 = iVar1;
  }
  if (param_4 == 1) {
    uVar2 = uVar2 ^ 0x8000000;
  }
  return uVar2;
}
