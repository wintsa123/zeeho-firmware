// 功能：功能未能确认；可见对 mbedtls_free 的调用。
// 名称：FUN_000266da
// 地址：0x266da
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000266da(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2 * 0xc + param_1;
  if ((int)((uint)*(byte *)(iVar1 + 0x60) << 0x1f) < 0) {
    iVar2 = param_2 * 0xc + param_1;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - *(int *)(iVar1 + 0x68);
    mbedtls_free(*(void **)(iVar1 + 100));
    *(undefined8 *)(iVar2 + 0x60) = 0;
    *(undefined8 *)(iVar2 + 100) = 0;
  }
  return;
}
