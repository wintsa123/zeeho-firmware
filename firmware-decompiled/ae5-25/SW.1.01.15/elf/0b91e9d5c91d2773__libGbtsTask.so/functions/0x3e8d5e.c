// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e8d5e
// 地址：0x3e8d5e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e8d5e(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;

  param_1[6] = 1;
  *(int *)(param_1 + 8) = param_2 + 0xd;
  *(int *)(param_1 + 0xc) = param_2 + 0x12;
  param_1[0x10] = *(undefined1 *)(param_2 + 0x17);
  param_1[0x11] = *(undefined1 *)(param_2 + 0x18);
  param_1[0x12] = *(undefined1 *)(param_2 + 0x19);
  param_1[0x13] = *(undefined1 *)(param_2 + 0x1a);
  param_1[0x14] = *(undefined1 *)(param_2 + 0x1b);
  param_1[0x15] = *(undefined1 *)(param_2 + 0x1c);
  param_1[0x16] = *(undefined1 *)(param_2 + 0x1d);
  param_1[0x17] = *(undefined1 *)(param_2 + 0x1e);
  param_1[0x18] = *(undefined1 *)(param_2 + 0x1f);
  param_1[0x19] = *(undefined1 *)(param_2 + 0x20);
  param_1[0x1a] = *(undefined1 *)(param_2 + 0x21);
  param_1[0x1b] = *(undefined1 *)(param_2 + 0x22);
  *(int *)(param_1 + 0x1c) = param_2 + 0x23;
  *(int *)(param_1 + 0x20) = param_2 + 0x28;
  *(undefined1 *)(uint)*(ushort *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)(*(ushort *)(param_1 + 0x24) + 1) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined1 *)(uint)*(ushort *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x2f);
  *(undefined1 *)(*(ushort *)(param_1 + 0x26) + 1) = *(undefined1 *)(param_2 + 0x30);
  param_1[0x28] = *(undefined1 *)(param_2 + 0x31);
  param_1[0x29] = *(undefined1 *)(param_2 + 0x32);
  param_1[0x2a] = *(undefined1 *)(param_2 + 0x33);
  param_1[0x2b] = *(undefined1 *)(param_2 + 0x34);
  param_1[0x2c] = *(undefined1 *)(param_2 + 0x35);
  param_1[0x2d] = *(undefined1 *)(param_2 + 0x36);
  param_1[0x2e] = *(undefined1 *)(param_2 + 0x37);
  param_1[0x2f] = *(undefined1 *)(param_2 + 0x38);
  uVar1 = (*_DAT_3fa80001)(**(undefined1 **)(param_1 + 8));
  param_1[5] = uVar1;
  uVar1 = (*_DAT_3fac0001)(**(undefined1 **)(param_1 + 0x1c));
  *param_1 = uVar1;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 0x24);
  param_1[4] = param_1[0x2a];
  uVar1 = (*_DAT_3fac0001)(param_1[0x28]);
  param_1[1] = uVar1;
  return;
}
