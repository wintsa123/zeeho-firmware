// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ae4ee
// 地址：0xae4ee
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000ae4ee(undefined1 *param_1,short *param_2)

{
  undefined1 uVar1;

  if (*param_2 == 0x43e) {
    param_2 = param_2 + 2;
  }
  param_1[6] = 1;
  *(undefined1 **)(param_1 + 8) = (undefined1 *)((int)param_2 + 0xd);
  *(short **)(param_1 + 0xc) = param_2 + 9;
  param_1[0x10] = *(undefined1 *)((int)param_2 + 0x17);
  param_1[0x11] = (char)param_2[0xc];
  param_1[0x12] = *(undefined1 *)((int)param_2 + 0x19);
  param_1[0x13] = (char)param_2[0xd];
  param_1[0x14] = *(undefined1 *)((int)param_2 + 0x1b);
  param_1[0x15] = (char)param_2[0xe];
  param_1[0x16] = *(undefined1 *)((int)param_2 + 0x1d);
  param_1[0x17] = (char)param_2[0xf];
  param_1[0x18] = *(undefined1 *)((int)param_2 + 0x1f);
  param_1[0x19] = (char)param_2[0x10];
  param_1[0x1a] = *(undefined1 *)((int)param_2 + 0x21);
  param_1[0x1b] = (char)param_2[0x11];
  *(int *)(param_1 + 0x1c) = (int)param_2 + 0x23;
  *(short **)(param_1 + 0x20) = param_2 + 0x14;
  param_1[0x24] = *(undefined1 *)((int)param_2 + 0x2d);
  param_1[0x25] = (char)param_2[0x17];
  param_1[0x26] = *(undefined1 *)((int)param_2 + 0x2f);
  param_1[0x27] = (char)param_2[0x18];
  param_1[0x28] = *(undefined1 *)((int)param_2 + 0x31);
  param_1[0x29] = (char)param_2[0x19];
  param_1[0x2a] = *(undefined1 *)((int)param_2 + 0x33);
  param_1[0x2b] = (char)param_2[0x1a];
  param_1[0x2c] = *(undefined1 *)((int)param_2 + 0x35);
  param_1[0x2d] = (char)param_2[0x1b];
  param_1[0x2e] = *(undefined1 *)((int)param_2 + 0x37);
  param_1[0x2f] = (char)param_2[0x1c];
  uVar1 = (*(code *)0xc4f10)(*(undefined1 *)((int)param_2 + 0xd));
  param_1[5] = uVar1;
  uVar1 = (*(code *)0xc)(**(undefined1 **)(param_1 + 0x1c));
  *param_1 = uVar1;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 0x24);
  param_1[4] = param_1[0x2a];
  uVar1 = FUN_00120010(param_1[0x28]);
  param_1[1] = uVar1;
  return;
}
