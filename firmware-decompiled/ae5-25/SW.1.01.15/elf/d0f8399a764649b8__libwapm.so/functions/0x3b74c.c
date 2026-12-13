// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：FUN_0003b74c
// 地址：0x3b74c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b74c(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar5 = *param_1;
  uVar6 = param_1[1];
  while( true ) {
    puVar1 = param_1 + -4;
    uVar4 = param_1[-3];
    if ((int)((uVar6 - uVar4) - (uint)(uVar5 < *puVar1)) < 0 ==
        (SBORROW4(uVar6,uVar4) != SBORROW4(uVar6 - uVar4,(uint)(uVar5 < *puVar1)))) break;
    *param_1 = *puVar1;
    param_1[1] = param_1[-3];
    param_1[2] = param_1[-2];
    param_1[3] = param_1[-1];
    param_1 = puVar1;
  }
  *param_1 = uVar5;
  param_1[1] = uVar6;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}
