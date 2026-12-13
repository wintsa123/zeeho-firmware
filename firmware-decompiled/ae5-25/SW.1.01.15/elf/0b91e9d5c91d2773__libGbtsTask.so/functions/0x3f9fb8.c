// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9fb8
// 地址：0x3f9fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f9fb8(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint unaff_r7;
  undefined8 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  iVar2 = _DAT_68b40002;
  local_14 = _DAT_68b40002;
  local_1c = _DAT_68b40026;
  local_20 = _DAT_68b40022;
  local_18 = _DAT_68b4002a;
  uVar3 = thunk_EXT_FUN_b403100a(param_2,5);
  uVar1 = *(ushort *)((int)&local_20 + (int)((ulonglong)uVar3 >> 0x20) * 2);
  *param_1 = (int)uVar3 + param_2 * 3;
  param_1[1] = unaff_r7 & 0xffff0000 | (uint)uVar1;
  if (local_14 != iVar2) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
