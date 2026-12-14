// 功能：遍历时钟事件设备链表，对存在 suspend 回调且已绑定 tick 设备的事件设备调用 suspend。
// 名称：clockevents_suspend
// 地址：0xc044e928
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_suspend(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0816a70;
  if (DAT_c0816a70 != &DAT_c0816a6c) {
    do {
      if (((code *)puVar2[-9] != (code *)0x0) && (puVar2[-0x12] != 0)) {
        (*(code *)puVar2[-9])(puVar2 + -0x1e);
      }
      puVar1 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != &DAT_c0816a6c);
  }
  return;
}
