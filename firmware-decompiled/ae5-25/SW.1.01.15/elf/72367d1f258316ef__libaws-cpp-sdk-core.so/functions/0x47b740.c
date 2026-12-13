// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0047b740
// 地址：0x47b740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047b740(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else if ((*(int *)(param_1 + 0x20) == 0) ||
          (iVar1 = (**(code **)(param_1 + 0x20))(param_1), -1 < iVar1)) {
    if (*(int *)(param_1 + 4) != 0) {
      EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
