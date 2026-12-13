// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：running_clock
// 地址：0xc0435c30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 running_clock(void)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;

  do {
    uVar2 = DAT_c0816c40;
    uVar3 = DAT_c0816c40 & 1;
    lVar6 = (*(code *)(&DAT_c0816c60)[uVar3 * 10])();
    uVar4 = (&DAT_c0816c68)[uVar3 * 10];
  } while (DAT_c0816c40 != uVar2);
  lVar1 = (ulonglong)
          ((uint)(lVar6 - *(longlong *)(&DAT_c0816c50 + uVar3 * 10)) & (&DAT_c0816c58)[uVar3 * 10])
          * (ulonglong)(uint)(&DAT_c0816c64)[uVar3 * 10];
  uVar5 = (&DAT_c0816c64)[uVar3 * 10] *
          ((uint)((ulonglong)(lVar6 - *(longlong *)(&DAT_c0816c50 + uVar3 * 10)) >> 0x20) &
          (&DAT_c0816c5c)[uVar3 * 10]) + (int)((ulonglong)lVar1 >> 0x20);
  uVar2 = (uint)lVar1 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff) |
          uVar5 >> (uVar4 - 0x20 & 0xff);
  return CONCAT44((uVar5 >> (uVar4 & 0xff)) +
                  (&DAT_c0816c4c)[uVar3 * 10] + (uint)CARRY4(uVar2,(&DAT_c0816c48)[uVar3 * 10]),
                  uVar2 + (&DAT_c0816c48)[uVar3 * 10]);
}
