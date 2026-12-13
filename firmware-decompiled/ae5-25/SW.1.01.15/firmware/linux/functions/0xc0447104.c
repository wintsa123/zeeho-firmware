// 功能：功能未能确认；可见对 ns_to_timespec、CARRY4 的调用。
// 名称：sample_to_timespec
// 地址：0xc0447104
// 组件：Linux
// 反编译器：Ghidra 12.2

void sample_to_timespec(uint param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_28;
  uint uStack_24;

  if ((param_1 & 3) == 2) {
    ns_to_timespec(&uStack_28);
    *param_5 = uStack_28;
    param_5[1] = uStack_24;
    return;
  }
  uVar3 = (uint)((ulonglong)param_3 * 0x36b4a597 >> 0x20);
  bVar5 = 0xc94b5a68 < (uint)((ulonglong)param_3 * 0x36b4a597);
  uVar1 = (ulonglong)param_3 * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar3 || CARRY4(uVar3 + 0x89705f41,(uint)bVar5),
                   uVar3 + 0x89705f41 + (uint)bVar5);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)param_4 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)param_4 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
  uVar3 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
  *param_5 = uVar3;
  param_5[1] = param_3 + uVar3 * -1000000000;
  return;
}
