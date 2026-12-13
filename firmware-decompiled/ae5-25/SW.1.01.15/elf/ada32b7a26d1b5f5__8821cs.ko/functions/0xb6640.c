// 功能：功能未能确认；可见循环处理逻辑。
// 名称：EFUSE_GetMaskArray_MP_8821C_MSDIO
// 地址：0xb6640
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EFUSE_GetMaskArray_MP_8821C_MSDIO(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)0x1b4983;
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)0x1b49a3);
  return;
}
