// 功能：功能未能确认；可见函数指针操作。
// 名称：clocksource_suspend
// 地址：0xc044c0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void clocksource_suspend(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c08167ac;
  if (DAT_c08167ac != &DAT_c08167a8) {
    do {
      if ((code *)puVar2[6] != (code *)0x0) {
        (*(code *)puVar2[6])(puVar2 + -0xd);
      }
      puVar1 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != &DAT_c08167a8);
  }
  return;
}
