// 功能：初始化非易失数据块就绪表，从 0x20005744 开始清零各项。
// 名称：FUN_080258e0
// 地址：0x80258e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080258e0(void)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)0x20005743;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != &DAT_2000576b);
  return;
}
