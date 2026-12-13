// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001190d2
// 地址：0x1190d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00119198) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001190d2(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  if (_DAT_00057c64 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = thunk_EXT_FUN_100b854e((uint)(DAT_00057c54 * 10) >> 5);
    if (0xfff < uVar1) goto LAB_001190fa;
  }
  *param_1 = uVar1;
LAB_001190fa:
  param_1[1] = 0;
  uVar5 = (uint)DAT_00000163;
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = *(int *)(uVar4 * 4 + 0xbf4);
      if ((iVar2 != 0) &&
         (((*(char *)(iVar2 + 0xce) == 'J' || (*(char *)(iVar2 + 0xce) == 'K')) &&
          (*(ushort *)(iVar2 + 0x48) < 0x1a)))) {
        param_1[1] = param_1[1] + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar5);
  }
  uVar4 = 0;
  uVar5 = (uint)DAT_00000166;
  if (uVar5 != 0) {
    do {
      iVar2 = *(int *)(uVar4 * 4 + 0xd00);
      if ((iVar2 != 0) && (*(ushort *)(iVar2 + 0x26c) < 0x1a)) {
        param_1[1] = param_1[1] + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar5);
  }
  if (_DAT_00057c64 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar3 = thunk_EXT_FUN_100b854e((uint)(DAT_00057c5c * 5) >> 3);
    *(undefined4 *)(param_1 + 2) = uVar3;
  }
  if (DAT_00057c6a == 0) {
    param_1[4] = 0;
    param_1[5] = 0;
    return;
  }
  uVar3 = thunk_EXT_FUN_100b854e((uint)(DAT_00057c58 * 10) >> 5);
  *(undefined4 *)(param_1 + 4) = uVar3;
  return;
}
