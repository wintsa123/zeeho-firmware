// 功能：功能未能确认；可见对 disableIRQinterrupts、CARRY4 的调用。
// 名称：fprop_reflect_period_percpu
// 地址：0xc052e728
// 组件：Linux
// 反编译器：Ghidra 12.2

void fprop_reflect_period_percpu(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = *(uint *)(param_1 + 8);
  if (param_2[2] == uVar3) {
    return;
  }
  disableIRQinterrupts();
  if (param_2[2] < uVar3) {
    uVar4 = uVar3 - param_2[2];
    if (uVar4 < 0x20) {
      uVar1 = *param_2;
      uVar7 = param_2[1];
      uVar5 = *param_2;
      uVar6 = uVar5 - uVar1;
      uVar2 = uVar1 >> (uVar4 & 0xff) | uVar7 << (0x20 - uVar4 & 0xff);
      if (-1 < (int)(uVar4 - 0x20)) {
        uVar2 = uVar2 | (int)uVar7 >> (uVar4 - 0x20 & 0xff);
      }
      *param_2 = uVar6 + uVar2;
      param_2[1] = ((param_2[1] - uVar7) - (uint)(uVar5 < uVar1)) +
                   ((int)uVar7 >> (uVar4 & 0xff)) + (uint)CARRY4(uVar6,uVar2);
    }
    else {
      *param_2 = 0;
      param_2[1] = 0;
    }
    param_2[2] = uVar3;
  }
  return;
}
