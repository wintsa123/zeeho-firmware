// 功能：Shift/Ctrl/Alt 等修饰键处理：维护修饰键计数数组和合成标志，状态变化时把待处理的 DAT_c081dc40 字符按模式输出。
// 名称：k_shift
// 地址：0xc055d094
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void k_shift(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;

  if (DAT_c084848c != '\0') {
    return;
  }
  if (param_2 == 8) {
    if (param_3 != 0) {
      uVar4 = 1;
      param_2 = 0;
      goto LAB_c055d0b2;
    }
    uVar4 = 1;
    *(byte *)(DAT_c081dc24 + 2) =
         *(byte *)(DAT_c081dc24 + 2) & 0xe1 |
         (byte)(((*(byte *)(DAT_c081dc24 + 2) & 0x1f) >> 1 & 0xb) << 1);
    param_2 = 0;
LAB_c055d118:
    cVar3 = (&DAT_c0848494)[param_2] + '\x01';
    (&DAT_c0848494)[param_2] = cVar3;
LAB_c055d126:
    if (cVar3 != '\0') {
      uVar4 = uVar4 | _DAT_c0848490;
      goto LAB_c055d0c0;
    }
  }
  else {
    uVar4 = 1 << (param_2 & 0xff);
    if (param_3 == 0) goto LAB_c055d118;
LAB_c055d0b2:
    cVar1 = (&DAT_c0848494)[param_2];
    if (cVar1 != '\0') {
      cVar3 = cVar1 + -1;
      (&DAT_c0848494)[param_2] = cVar1 + -1;
      goto LAB_c055d126;
    }
  }
  uVar4 = _DAT_c0848490 & ~uVar4;
LAB_c055d0c0:
  if (((param_3 != 0) && (uVar4 != _DAT_c0848490)) && (DAT_c081dc40 != 0xffffffff)) {
    bVar2 = *(byte *)(DAT_c081dc24 + 3) & 0x70;
    _DAT_c0848490 = uVar4;
    if (bVar2 == 0x30) {
      to_utf8();
    }
    else {
      put_queue(param_1,DAT_c081dc40 & 0xff,param_3,bVar2,param_4);
    }
    DAT_c081dc40 = 0xffffffff;
    uVar4 = _DAT_c0848490;
  }
  _DAT_c0848490 = uVar4;
  return;
}
