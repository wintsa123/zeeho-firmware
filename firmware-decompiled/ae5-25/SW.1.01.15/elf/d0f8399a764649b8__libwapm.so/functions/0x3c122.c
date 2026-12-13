// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0003c122
// 地址：0x3c122
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c122(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  while (puVar1 = param_1 + -2, uVar2 < *puVar1) {
    *param_1 = *puVar1;
    param_1[1] = param_1[-1];
    param_1 = puVar1;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}
