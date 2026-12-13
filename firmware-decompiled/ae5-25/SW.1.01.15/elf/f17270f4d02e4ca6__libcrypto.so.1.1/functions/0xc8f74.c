// 功能：功能未能确认；可见对 EC_POINT_point2buf 的调用。
// 名称：EC_KEY_key2buf
// 地址：0xc8f74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_key2buf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = EC_POINT_point2buf(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x10),param_2,param_3,
                               param_4);
  }
  return uVar1;
}
