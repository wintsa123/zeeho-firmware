// 功能：把 jiffies 换算为秒和微秒的 timeval
// 名称：jiffies_to_timeval
// 地址：0xc044364c
// 组件：Linux
// 反编译器：Ghidra 12.2

void jiffies_to_timeval(uint param_1,uint *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = (ulonglong)param_1 * 10000000;
  uVar4 = (uint)(uVar1 >> 0x20);
  lVar2 = (uVar1 & 0xffffffff) * 0x36b4a597;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar7 = 0xc94b5a68 < (uint)lVar2;
  uVar3 = (uVar1 & 0xffffffff) * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar5 || CARRY4(uVar5 + 0x89705f41,(uint)bVar7),
                   uVar5 + bVar7 + 0x89705f41);
  uVar5 = (uint)(uVar3 >> 0x20);
  uVar6 = (uint)((ulonglong)uVar4 * 0x36b4a597 + (uVar3 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar4 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar5),uVar6 + uVar5);
  uVar4 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
  *param_2 = uVar4;
  param_2[1] = ((int)uVar1 + uVar4 * -1000000000) / 1000;
  return;
}
