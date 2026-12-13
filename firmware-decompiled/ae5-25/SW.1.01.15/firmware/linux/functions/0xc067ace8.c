// 功能：功能未能确认；可见对 getnstimeofday64、CARRY4 的调用。
// 名称：inet_current_timestamp
// 地址：0xc067ace8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_current_timestamp(void)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;

  getnstimeofday64(&uStack_30);
  uVar1 = (ulonglong)uStack_30 * 0xc22e4506 + ((ulonglong)uStack_30 * 0x72894ab7 >> 0x20);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)uStack_2c * 0x72894ab7 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uStack_2c * 0xc22e4506 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3)
  ;
  uVar3 = (uStack_30 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10) * -0x15180) *
          1000 + uStack_28 / 1000000;
  return uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
         uVar3 >> 0x18;
}
