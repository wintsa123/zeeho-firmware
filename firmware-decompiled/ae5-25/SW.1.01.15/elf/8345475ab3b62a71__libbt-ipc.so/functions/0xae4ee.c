// 功能：BW2231 内嵌 QCA 补丁 0x25d7a，检出 0x43e 头时先调整输入位置，再填入输出指针、类型和数据字段，经回调换算编号。
// 名称：FUN_000ae4ee
// 地址：0xae4ee
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25d7a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ae4ee(undefined1 *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;

  if (*param_2 == _DAT_00026100) {
    param_2 = param_2 + 2;
  }
  param_1[6] = 1;
  *(undefined1 **)(param_1 + 8) = (undefined1 *)((int)param_2 + 0xd);
  *(ushort **)(param_1 + 0xc) = param_2 + 9;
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
  *(ushort **)(param_1 + 0x20) = param_2 + 0x14;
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
  puVar1 = _DAT_00026104;
  param_1[0x2f] = (char)param_2[0x1c];
  uVar2 = (*(code *)*puVar1)(*(undefined1 *)((int)param_2 + 0xd));
  param_1[5] = uVar2;
  uVar2 = (*(code *)*_DAT_00026108)(**(undefined1 **)(param_1 + 0x1c));
  *param_1 = uVar2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 0x24);
  puVar1 = _DAT_0002610c;
  param_1[4] = param_1[0x2a];
  uVar2 = (*(code *)*puVar1)(param_1[0x28]);
  param_1[1] = uVar2;
  return;
}
