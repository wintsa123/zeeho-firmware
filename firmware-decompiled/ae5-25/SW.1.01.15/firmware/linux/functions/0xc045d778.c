// 功能：功能未能确认；可见对 ktime_get、disableIRQinterrupts 的调用。
// 名称：delayacct_end
// 地址：0xc045d778
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayacct_end(uint *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_20;
  int iStack_1c;

  ktime_get(&uStack_20);
  uVar2 = uStack_20 - *param_1;
  iVar3 = (iStack_1c - param_1[1]) - (uint)(uStack_20 < *param_1);
  if ((int)(uint)(uVar2 == 0) <= iVar3) {
    disableIRQinterrupts();
    uVar1 = *param_2;
    *param_2 = uVar1 + uVar2;
    param_2[1] = iVar3 + param_2[1] + (uint)CARRY4(uVar1,uVar2);
    *param_3 = *param_3 + 1;
  }
  return;
}
