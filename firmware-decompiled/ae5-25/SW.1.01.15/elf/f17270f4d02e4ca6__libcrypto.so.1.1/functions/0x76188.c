// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00076188
// 地址：0x76188
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076188(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (((iVar2 != 0) && (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) << 0x1e < 0)) {
    iVar1 = *(int *)(iVar1 + 0x14);
    CRYPTO_free(*(void **)(iVar2 + iVar1));
    *(undefined4 *)(iVar2 + iVar1) = 0;
    *(undefined8 *)(iVar2 + iVar1 + 4) = 0x100000000;
  }
  return;
}
