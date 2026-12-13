// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：list_new
// 地址：0x16f5f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void list_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[2] = 0;
  }
  return;
}
