// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5c 处的操作。
// 名称：locks_release_private
// 地址：0xc04be588
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_release_private(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0x5c) != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x5c) + 4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x60) + 0xc);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}
