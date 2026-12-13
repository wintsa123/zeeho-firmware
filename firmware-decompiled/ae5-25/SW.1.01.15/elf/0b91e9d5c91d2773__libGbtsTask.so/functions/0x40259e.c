// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040259e
// 地址：0x40259e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040259e(int param_1,int *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_20;
  ushort local_1c;

  uVar5 = (uint)*(ushort *)((uint)*(byte *)(param_1 + 2) * 2 + 0x71080001);
  uVar1 = *(ushort *)((uint)*(byte *)(param_1 + 1) * 2 + 0x71040005);
  _DAT_4040406f = *param_3;
  _DAT_40404073 = (uint)*(ushort *)(param_3 + 1);
  iVar2 = uVar5 * *(ushort *)(param_1 + 4);
  uVar6 = iVar2 - ((uint)(byte)(&DAT_0ee4100b)[DAT_74640005] * (DAT_061c0001 + 3) +
                  *(int *)(&DAT_74640005 + (uint)DAT_74640005 * 4));
  if (uVar6 - 1 < 300) {
    iVar2 = (0x12d - uVar6) + iVar2;
  }
  (*_DAT_0ee4100b)(iVar2 << 4,&local_20);
  _DAT_40404077 = local_20;
  _DAT_4040407b = (uint)local_1c;
  *(int *)(param_1 + 8) = local_20;
  *(short *)(param_1 + 0xc) = (short)_DAT_4040407b;
  _DAT_4040406b = 0x13880004;
  uVar3 = _DAT_40404077 * 0x13880004 + _DAT_4040407b >> 4;
  if (uVar3 < 0x4e20001) {
    uVar3 = 0;
  }
  else {
    if ((DAT_6ff0000f & 1) == 0) {
      uVar4 = 0x14;
    }
    else {
      uVar4 = (uint)DAT_71f00011;
    }
    uVar3 = thunk_EXT_FUN_b403100a((uint)uVar1 * (uVar4 + uVar3),&DAT_42400001);
    if (uVar3 < 2) {
      uVar3 = 2;
    }
    if (0x13d < uVar6) {
      uVar3 = uVar3 + 0x10;
    }
    (*_DAT_0ee4100b)(uVar3 << 4,&local_20);
    _DAT_4040406f = *(undefined4 *)(param_1 + 8);
    _DAT_40404073 = (uint)*(ushort *)(param_1 + 0xc);
    _DAT_40404077 = local_20;
    _DAT_4040407b = (uint)local_1c;
    _DAT_4040406b = 0x6efc0001;
    *(int *)(param_1 + 8) = local_20;
    *(short *)(param_1 + 0xc) = (short)_DAT_4040407b;
  }
  *param_2 = uVar3 * 2;
  iVar2 = uVar3 * 2 + (uint)*(ushort *)((uint)*(byte *)(param_2 + 1) * 2 + 0x6efc0001) + uVar5;
  *param_2 = iVar2;
  if (DAT_78c90005 == '\x01') {
    *param_2 = (int)(&DAT_059c0000 + iVar2);
  }
  return;
}
