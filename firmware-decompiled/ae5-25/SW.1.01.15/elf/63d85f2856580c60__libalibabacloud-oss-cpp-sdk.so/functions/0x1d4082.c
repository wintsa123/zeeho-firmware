// 功能：功能未能确认；可见对 operator_new、memset 的调用。
// 名称：FUN_001d4082
// 地址：0x1d4082
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d4082(int param_1)

{
  void *__s;
  undefined4 uVar1;
  int local_14;

  if (*(int *)(param_1 + 0x38) == 0) {
    __s = operator_new(0xff8);
    memset(__s,0,0xff8);
    FUN_001d461e(param_1 + 4,__s);
    for (local_14 = 0; local_14 < 0x48; local_14 = local_14 + 1) {
      *(void **)(local_14 * 0x38 + (int)__s) = (void *)((local_14 + 1) * 0x38 + (int)__s);
    }
    *(undefined4 *)((int)__s + 0xfc0) = 0;
    *(void **)(param_1 + 0x38) = __s;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = **(undefined4 **)(param_1 + 0x38);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  if (*(int *)(param_1 + 0x44) < *(int *)(param_1 + 0x3c)) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return uVar1;
}
