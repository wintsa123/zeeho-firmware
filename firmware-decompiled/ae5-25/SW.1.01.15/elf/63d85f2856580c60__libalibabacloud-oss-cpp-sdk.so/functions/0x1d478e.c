// 功能：功能未能确认；可见对 operator_new__、memcpy 的调用。
// 名称：FUN_001d478e
// 地址：0x1d478e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d478e(int *param_1,int param_2)

{
  void *__dest;
  uint uVar1;

  if (param_1[0xb] < param_2) {
    if ((uint)(param_2 << 1) < 0x1fffffff) {
      uVar1 = param_2 << 3;
    }
    else {
      uVar1 = 0xffffffff;
    }
    __dest = operator_new__(uVar1);
    memcpy(__dest,(void *)*param_1,param_1[0xc] << 2);
    if (((int *)*param_1 != param_1 + 1) && (*param_1 != 0)) {
      operator_delete__((void *)*param_1);
    }
    *param_1 = (int)__dest;
    param_1[0xb] = param_2 << 1;
  }
  return;
}
