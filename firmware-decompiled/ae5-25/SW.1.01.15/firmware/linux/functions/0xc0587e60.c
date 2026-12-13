// 功能：功能未能确认；可见函数指针操作。
// 名称：transport_setup_classdev
// 地址：0xc0587e60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 transport_setup_classdev(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 0x40);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return 0;
}
