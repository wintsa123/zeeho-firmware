// 功能：功能未能确认；可见对 sched_clock、CARRY4 的调用。
// 名称：tcp_rack_advance
// 地址：0xc0670444
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rack_advance(int param_1,int *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;

  if (*(int *)(param_1 + 0x3f0) != 0 || *(int *)(param_1 + 0x3f4) != 0) {
    iVar3 = param_2[1] - *(int *)(param_1 + 0x3f4);
    if (iVar3 == 0) {
      iVar3 = *param_2 - *(int *)(param_1 + 0x3f0);
    }
    if (iVar3 < 1) {
      return;
    }
  }
  if ((param_3 & 0x92) != 0) {
    uVar8 = sched_clock();
    uVar2 = (uint)(uVar8 >> 0x20);
    lVar1 = (uVar8 & 0xffffffff) * 0x8d4fdf3b;
    uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar7 = 0x72b020c4 < (uint)lVar1;
    uVar8 = (uVar8 & 0xffffffff) * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar7),
                     uVar5 + bVar7 + 0x83126e97);
    uVar5 = (uint)(uVar8 >> 0x20);
    uVar6 = (uint)((ulonglong)uVar2 * 0x8d4fdf3b + (uVar8 & 0xffffffff) >> 0x20);
    lVar1 = (ulonglong)uVar2 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar5),uVar6 + uVar5);
    uVar2 = ((uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17) - *param_2;
    if ((int)uVar2 < 1 || 0x346db < -param_2[1] - 30000U) {
      uVar2 = jiffies_to_usecs();
    }
    if (uVar2 < *(uint *)(param_1 + 0x424)) {
      return;
    }
  }
  iVar3 = *param_2;
  iVar4 = param_2[1];
  *(undefined1 *)(param_1 + 0x3f8) = 1;
  *(int *)(param_1 + 0x3f0) = iVar3;
  *(int *)(param_1 + 0x3f4) = iVar4;
  return;
}
