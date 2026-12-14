// 功能：取 ADC 通道 7 的结果乘 105，按阈值选择分段系数表 0x8059634 做换算。
// 名称：FUN_0803d260
// 地址：0x803d260
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803d260(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar3 = FUN_0803d1dc(7);
  uVar2 = iVar3 * 0x69;
  if (uVar2 < 0x2e24a) {
    if (uVar2 < 0x2a3f2) {
      if (uVar2 < 0x26b58) {
        if (uVar2 < 0x19052) {
          if (uVar2 < 0xf890) {
            if (uVar2 < 2) {
              return 0;
            }
            iVar3 = 5;
          }
          else {
            iVar3 = 4;
          }
        }
        else {
          iVar3 = 3;
        }
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  lVar1 = (ulonglong)(uint)(&DAT_08059634)[iVar3 * 3] * (ulonglong)(uVar2 >> 1);
  uVar4 = (uint)lVar1;
  uVar6 = (&DAT_08059638)[iVar3 * 3] * 1000;
  uVar5 = FUN_08010ef0(uVar4 + uVar6,
                       (uVar2 >> 1) * ((int)(&DAT_08059634)[iVar3 * 3] >> 0x1f) +
                       (int)((ulonglong)lVar1 >> 0x20) +
                       ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar4,uVar6),1000,0);
  return uVar5;
}
