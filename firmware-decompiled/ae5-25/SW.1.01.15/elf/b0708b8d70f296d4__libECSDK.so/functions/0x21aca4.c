// 功能：功能未能确认；可见对 cms_EncryptedContent_init_bio 的调用。
// 名称：cms_EncryptedData_init_bio
// 地址：0x21aca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void cms_EncryptedData_init_bio(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((*(int *)(puVar1[1] + 0xc) != 0) && (puVar1[2] != 0)) {
    *puVar1 = 2;
  }
  cms_EncryptedContent_init_bio();
  return;
}
