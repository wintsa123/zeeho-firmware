// 功能：计算当前 CPU 各 hrtimer base 中最早的到期时刻及事件模式，用于重编程时钟事件
// 名称：__hrtimer_get_next_event
// 地址：0xc0444a50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __hrtimer_get_next_event(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar2 = *(uint *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (uVar2 == 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0x7fffffff;
    return param_1;
  }
  iVar7 = param_2 + 0x40;
  uVar5 = 0xffffffff;
  uVar6 = 0x7fffffff;
  do {
    if ((int)(uVar2 << 0x1f) < 0) {
      iVar1 = *(int *)(iVar7 + 0x10);
      uVar3 = *(uint *)(iVar1 + 0x10) - *(uint *)(iVar7 + 0x18);
      uVar4 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar7 + 0x1c)) -
              (uint)(*(uint *)(iVar1 + 0x10) < *(uint *)(iVar7 + 0x18));
      if ((int)((uVar4 - uVar6) - (uint)(uVar3 < uVar5)) < 0 !=
          (SBORROW4(uVar4,uVar6) != SBORROW4(uVar4 - uVar6,(uint)(uVar3 < uVar5)))) {
        *(int *)(param_2 + 0x20) = iVar1;
        uVar5 = uVar3;
        uVar6 = uVar4;
      }
    }
    uVar2 = uVar2 >> 1;
    iVar7 = iVar7 + 0x20;
  } while (uVar2 != 0);
  if ((int)uVar6 < 0) {
    uVar5 = 0;
    uVar6 = 0;
  }
  *param_1 = uVar5;
  param_1[1] = uVar6;
  return param_1;
}
