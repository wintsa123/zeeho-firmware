// 功能：功能未能确认；可见对 X509_STORE_CTX_free 的调用。
// 名称：FUN_004ec53c
// 地址：0x4ec53c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ec53c(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1[1] != 0) {
    X509_STORE_CTX_free((X509_STORE_CTX *)param_1[1]);
    param_1[1] = 0;
  }
  FUN_004ec50c(param_1[3]);
  param_1[3] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  if (param_1[5] != 0) {
    uVar2 = FUN_004f3520(param_1[5]);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    param_1[5] = 0;
  }
  return 0;
}
