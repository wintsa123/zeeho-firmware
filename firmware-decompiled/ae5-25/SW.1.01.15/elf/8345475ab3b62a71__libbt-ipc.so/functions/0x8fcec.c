// 功能：对复数 FFT 数组执行位反转置换：小阶查表交换，大阶用位逆序算法交换。
// 名称：WebRtcSpl_ComplexBitReverse
// 地址：0x8fcec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ComplexBitReverse(int param_1,uint param_2)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;

  if (param_2 - 7 < 2) {
    if (param_2 == 8) {
      iVar6 = 0xf0;
      puVar8 = &DAT_000c0498;
    }
    else {
      iVar6 = 0x70;
      puVar8 = &DAT_000c03b8;
    }
    iVar7 = 0;
    do {
      psVar1 = puVar8 + iVar7;
      sVar2 = puVar8[iVar7 + 1];
      iVar7 = iVar7 + 2;
      uVar5 = *(undefined4 *)(param_1 + *psVar1 * 4);
      *(undefined4 *)(param_1 + *psVar1 * 4) = *(undefined4 *)(param_1 + sVar2 * 4);
      *(undefined4 *)(param_1 + sVar2 * 4) = uVar5;
    } while (iVar7 < iVar6);
    return;
  }
  iVar6 = 1;
  iVar7 = 1 << (param_2 & 0xff);
  if (0 < iVar7 + -1) {
    uVar3 = 0;
    do {
      iVar4 = iVar7;
      do {
        iVar4 = iVar4 >> 1;
      } while ((int)((iVar7 + -1) - uVar3) < iVar4);
      uVar3 = (uVar3 & iVar4 - 1U) + iVar4;
      if (iVar6 < (int)uVar3) {
        uVar5 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + uVar3 * 4);
        *(undefined4 *)(param_1 + uVar3 * 4) = uVar5;
      }
      iVar6 = iVar6 + 1;
    } while (iVar7 != iVar6);
  }
  return;
}
