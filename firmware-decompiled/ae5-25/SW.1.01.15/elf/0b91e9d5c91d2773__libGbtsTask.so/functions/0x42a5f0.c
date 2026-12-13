// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a5f0
// 地址：0x42a5f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a5f0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  if (_DAT_7c440021 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = thunk_EXT_FUN_b403100a((uint)(_DAT_7c440011 * 10) >> 5);
    if (0xfff < uVar1) goto LAB_0042a618;
  }
  *param_1 = uVar1;
LAB_0042a618:
  param_1[1] = 0;
  uVar5 = (uint)DAT_01630005;
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = *(int *)(&DAT_0bf40000 + uVar4 * 4);
      if ((iVar2 != 0) &&
         (((*(char *)(iVar2 + 0xce) == 'J' || (*(char *)(iVar2 + 0xce) == 'K')) &&
          (*(ushort *)(iVar2 + 0x48) < 0x1a)))) {
        param_1[1] = param_1[1] + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar5);
  }
  uVar4 = 0;
  uVar5 = (uint)DAT_0d000000;
  if (uVar5 != 0) {
    do {
      if ((*(int *)(&DAT_0d000000 + uVar4 * 4) != 0) &&
         (*(ushort *)(*(int *)(&DAT_0d000000 + uVar4 * 4) + 0x26c) < 0x1a)) {
        param_1[1] = param_1[1] + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar5);
  }
  if (_DAT_7c440021 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar3 = thunk_EXT_FUN_b403100a((uint)(_DAT_7c440019 * 5) >> 3);
    *(undefined4 *)(param_1 + 2) = uVar3;
  }
  if (_DAT_7c440027 == 0) {
    if (DAT_7c640009 == '\x01') {
      param_1[4] = 0;
      param_1[5] = 0;
      return;
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = thunk_EXT_FUN_b403100a((uint)(_DAT_7c440015 * 10) >> 5);
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  return;
}
