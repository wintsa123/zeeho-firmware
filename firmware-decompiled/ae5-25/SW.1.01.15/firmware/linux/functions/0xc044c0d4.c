// 功能：功能未能确认；可见函数指针操作。
// 名称：clocksource_resume
// 地址：0xc044c0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clocksource_resume(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_c08167a8;
  if ((undefined4 **)DAT_c08167a8 != &DAT_c08167a8) {
    do {
      if ((code *)puVar1[7] != (code *)0x0) {
        (*(code *)puVar1[7])(puVar1 + -0xd);
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c08167a8);
  }
  return;
}
