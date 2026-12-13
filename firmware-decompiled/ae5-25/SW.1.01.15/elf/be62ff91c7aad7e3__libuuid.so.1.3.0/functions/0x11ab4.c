// 功能：功能未能确认；可见调用方 __uuid_generate_time。
// 名称：FUN_00011ab4
// 地址：0x11ab4
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_00011ab4(undefined4 *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  param_2[3] = (char)uVar2;
  param_2[2] = (char)((uint)uVar2 >> 8);
  param_2[1] = (char)((uint)uVar2 >> 0x10);
  *param_2 = (char)((uint)uVar2 >> 0x18);
  uVar1 = *(undefined2 *)(param_1 + 1);
  param_2[5] = (char)uVar1;
  param_2[4] = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)((int)param_1 + 6);
  param_2[7] = (char)uVar1;
  param_2[6] = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 2);
  param_2[9] = (char)uVar1;
  param_2[8] = (char)((ushort)uVar1 >> 8);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)((int)param_1 + 10);
  *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)((int)param_1 + 0xe);
  return;
}
