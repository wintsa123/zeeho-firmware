// 功能：释放 class kobject：调用类自定义的 class_release 回调后释放 class_private 分配块。
// 名称：class_release
// 地址：0xc0585f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_release(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0xac) + 0x1c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  kfree(param_1 + -8);
  return;
}
