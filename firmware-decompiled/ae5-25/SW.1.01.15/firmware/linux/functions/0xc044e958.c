// 功能：遍历时钟事件设备链表，对存在 resume 回调且已绑定 tick 设备的事件设备调用 resume。
// 名称：clockevents_resume
// 地址：0xc044e958
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_resume(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_c0816a6c;
  if ((undefined4 **)DAT_c0816a6c != &DAT_c0816a6c) {
    do {
      if (((code *)puVar1[-8] != (code *)0x0) && (puVar1[-0x12] != 0)) {
        (*(code *)puVar1[-8])(puVar1 + -0x1e);
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0816a6c);
  }
  return;
}
