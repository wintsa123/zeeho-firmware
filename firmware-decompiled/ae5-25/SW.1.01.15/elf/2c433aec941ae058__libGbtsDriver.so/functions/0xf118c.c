// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f118c
// 地址：0xf118c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f1300) */
/* WARNING: Removing unreachable block (ram,0x000f130a) */
/* WARNING: Removing unreachable block (ram,0x000f1310) */
/* WARNING: Removing unreachable block (ram,0x000f1316) */
/* WARNING: Removing unreachable block (ram,0x000f132c) */
/* WARNING: Removing unreachable block (ram,0x000f131c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f118c(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = 0;
  DAT_00000548 = *_DAT_00000618 >> 6;
  DAT_000578c7 = 1;
  if ((*_DAT_00000618 & 0x3f) != 0) {
    DAT_000578c7 = (*_DAT_00000618 & 0x3f) + 1;
    DAT_00000549 = _DAT_00000618[1];
    if ((_DAT_00000618[1] & 1) == 0) {
      DAT_00000624 = 0xff;
      pbVar2 = _DAT_00000618 + 2;
    }
    else {
      uVar4 = 6;
      pbVar2 = _DAT_00000618 + 8;
      _DAT_0000054c = _DAT_00000618 + 2;
    }
    pbVar3 = pbVar2;
    if ((int)((uint)_DAT_00000618[1] << 0x1e) < 0) {
      pbVar3 = pbVar2 + 6;
      uVar4 = uVar4 + 6;
      _DAT_00000550 = pbVar2;
    }
    if ((int)((uint)_DAT_00000618[1] << 0x1d) < 0) {
      DAT_00000554 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
    }
    if ((int)((uint)_DAT_00000618[1] << 0x1c) < 0) {
      DAT_00000555 = *pbVar3;
      DAT_00000556 = pbVar3[1];
      pbVar3 = pbVar3 + 2;
      uVar4 = uVar4 + 2;
    }
    if ((int)((uint)_DAT_00000618[1] * 0x8000000) < 0) {
      DAT_00000570 = 1;
      DAT_00000560 = *pbVar3 & 0x3f;
      DAT_00000561 = (undefined1)((*pbVar3 & 0x7f) >> 6);
      DAT_00000562 = *pbVar3 >> 7;
      _DAT_00000564 = (ushort)pbVar3[1] + (pbVar3[2] & 0x1f) * 0x100;
      DAT_00000598 = *(undefined1 *)((pbVar3[2] >> 5) + 0x100bbafe);
      DAT_00000563 = *(undefined1 *)((pbVar3[2] >> 5) + 0x100bbafe);
      DAT_000578e4 = DAT_00000598;
      (*(code *)0x12)(0x60,0x558);
      FUN_000f1080(0x560,&DAT_000578e0,0x558);
      pbVar3 = pbVar3 + 3;
      uVar4 = uVar4 + 3;
    }
    if ((int)((uint)_DAT_00000618[1] << 0x1a) < 0) {
      DAT_00058534 = 1;
      DAT_00000588 = 0x60;
      DAT_0005851c = pbVar3;
      (*(code *)0x12)(0x60,0x558);
      DAT_00058520 = (ushort)*pbVar3 + (pbVar3[1] & 0x1f) * 0x100;
      DAT_0005852a = (undefined1)((pbVar3[1] & 0x3f) >> 5);
      DAT_00058522 = *(undefined2 *)(pbVar3 + 2);
      pbVar3 = pbVar3 + 0x12;
      uVar4 = uVar4 + 0x12;
      DAT_00058533 = 0x60;
    }
    if ((int)((uint)_DAT_00000618[1] << 0x19) < 0) {
      DAT_00000599 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
    }
    if (uVar4 + 2 < (uint)DAT_000578c7) {
      iVar1 = (DAT_000578c7 - uVar4) + -2;
      DAT_00057458._0_1_ = (undefined1)iVar1;
      uVar4 = iVar1 + uVar4 & 0xff;
      DAT_00057454 = pbVar3;
    }
    DAT_0005793c = (undefined1)uVar4;
  }
  return;
}
