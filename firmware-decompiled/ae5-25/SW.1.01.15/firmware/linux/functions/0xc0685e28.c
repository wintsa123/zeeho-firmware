// 功能：功能未能确认；可见对 crypto_destroy_tfm 的调用。
// 名称：esp_destroy
// 地址：0xc0685e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_destroy(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 500);
  if (iVar1 == 0) {
    return;
  }
  crypto_destroy_tfm(iVar1,iVar1 + 0x40);
  return;
}
