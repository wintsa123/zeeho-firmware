// 功能：功能未能确认；可见函数指针操作。
// 名称：transport_configure
// 地址：0xc0587e70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 transport_configure(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 0x44);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return 0;
}
