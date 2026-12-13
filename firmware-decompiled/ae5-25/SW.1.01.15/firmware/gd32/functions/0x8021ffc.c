// 功能：功能未能确认；从配置区向输出缓冲区复制六字节记录，供版本初始化流程使用。调用方含 0x801d2ec。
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
