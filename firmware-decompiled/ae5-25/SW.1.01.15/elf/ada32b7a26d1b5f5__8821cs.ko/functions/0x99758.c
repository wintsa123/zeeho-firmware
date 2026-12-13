// 功能：更新 IOT_info。
// 名称：update_IOT_info
// 地址：0x99758
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_IOT_info(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0xb0e);
  if (cVar1 == '\x04') {
    *(undefined1 *)(param_1 + 0xb18) = 0;
    *(undefined1 *)(param_1 + 0xb19) = 1;
    return;
  }
  if (cVar1 == '\b') {
    *(undefined1 *)(param_1 + 0xb18) = 1;
    *(undefined1 *)(param_1 + 0xb19) = 0;
    return;
  }
  if (cVar1 == '\x01') {
    return;
  }
  *(undefined1 *)(param_1 + 0xb18) = 0;
  *(undefined1 *)(param_1 + 0xb19) = 1;
  return;
}
