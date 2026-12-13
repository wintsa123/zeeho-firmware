// 功能：功能未能确认；可见对 core_http_init 的调用。
// 名称：aiot_http_init
// 地址：0x37094
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void aiot_http_init(void)

{
  int iVar1;

  iVar1 = core_http_init();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 5000;
    *(undefined2 *)(iVar1 + 0x44) = 0x101;
  }
  return;
}
