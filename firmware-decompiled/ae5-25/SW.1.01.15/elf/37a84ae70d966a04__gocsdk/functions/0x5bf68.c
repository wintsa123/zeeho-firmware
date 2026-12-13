// 功能：功能未能确认；可见将 0x5dc 写入 param_1 偏移 0x118 处的操作。
// 名称：FUN_0005bf68
// 地址：0x5bf68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005bf68(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = (int)*(short *)(param_1 + 0x18c);
  if (iVar1 < 0x9c4) {
    *(undefined2 *)(param_1 + 0x118) = 0x5dc;
    return;
  }
  if (iVar1 < 0x1194) {
    uVar2 = (0x1194 - iVar1 >> 1) + 400U & 0xffff;
  }
  else {
    uVar2 = 400;
  }
  *(short *)(param_1 + 0x118) = (short)((int)(*(short *)(param_1 + 0x118) * 0x1f + uVar2) >> 5);
  return;
}
