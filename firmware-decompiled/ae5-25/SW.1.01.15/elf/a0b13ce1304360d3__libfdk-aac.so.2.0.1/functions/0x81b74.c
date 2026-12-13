// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x100 处的操作。
// 名称：FUN_00081b74
// 地址：0x81b74
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00081b74(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    puVar2 = (undefined4 *)(param_1 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0x40000000;
    } while (puVar2 != (undefined4 *)(param_1 + 0xfc));
    puVar2 = (undefined4 *)(param_1 + 0x100);
    do {
      puVar1 = puVar2 + 1;
      *puVar1 = 0x40000000;
      puVar2[0x11] = 0x40000000;
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)(param_1 + 0x140));
    *(undefined4 *)(param_1 + 0x100) = 1;
    *(undefined4 *)(param_1 + 0x184) = 1;
    *(undefined4 *)(param_1 + 0x188) = 1;
    *(undefined4 *)(param_1 + 0x18c) = 1;
    *(undefined4 *)(param_1 + 400) = 1;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
  }
  return;
}
