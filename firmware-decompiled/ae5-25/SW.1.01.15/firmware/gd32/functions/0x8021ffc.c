// 功能：从 0x200055b8 复制六字节蓝牙地址到输出，配对的写入例程为 0x8025d18。
// 名称：FUN_08021ffc
// 地址：0x8021ffc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08021ffc(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)0x200055b7;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar2 != (undefined1 *)(param_1 + 5));
  return 1;
}
