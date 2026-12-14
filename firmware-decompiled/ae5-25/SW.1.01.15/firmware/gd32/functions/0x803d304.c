// 功能：取 ADC 通道 6 的结果乘 230，按阈值选择分段系数表 0x805967c 做换算。
// 名称：FUN_0803d304
// 地址：0x803d304
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803d304(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar2 = FUN_0803d1dc(6);
  uVar3 = iVar2 * 0xe6;
  if (uVar3 < 0x72288) {
    if (uVar3 < 0x64404) {
      if (uVar3 < 0x567a5) {
        if (uVar3 < 0x48618) {
          if (uVar3 < 0x3a914) {
            if (uVar3 < 3) {
              return 0;
            }
            iVar2 = 5;
          }
          else {
            iVar2 = 4;
          }
        }
        else {
          iVar2 = 3;
        }
      }
      else {
        iVar2 = 2;
      }
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  lVar1 = (ulonglong)(uint)(&DAT_0805967c)[iVar2 * 3] * (ulonglong)(uVar3 / 3);
  uVar4 = (uint)lVar1;
  uVar6 = (&DAT_08059680)[iVar2 * 3] * 1000;
  uVar5 = FUN_08010ef0(uVar4 + uVar6,
                       (uVar3 / 3) * ((int)(&DAT_0805967c)[iVar2 * 3] >> 0x1f) +
                       (int)((ulonglong)lVar1 >> 0x20) +
                       ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar4,uVar6),1000,0);
  return uVar5;
}
