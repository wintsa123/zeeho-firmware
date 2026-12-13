// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00421d4e
// 地址：0x421d4e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421d4e(int *param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;

  bVar2 = DAT_061c0012;
  bVar1 = *(byte *)(*param_1 + 0x160);
  thunk_EXT_FUN_b4031002(param_1);
  if (((int)((uint)_DAT_059c0010 << 0x1d) < 0) && (bVar2 < bVar1)) {
    uVar3 = *(ushort *)(*param_1 + 0x2a4) & 0xfffc;
    *(ushort *)(*param_1 + 0x2a4) = uVar3;
    *(ushort *)(*param_1 + 0x2a4) = uVar3 | *(byte *)(_DAT_059c0000 + 0x2ac) >> 1;
  }
  FUN_004293f2(*param_1);
  return;
}
