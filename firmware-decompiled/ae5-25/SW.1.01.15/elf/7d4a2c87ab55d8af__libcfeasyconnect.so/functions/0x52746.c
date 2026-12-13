// 功能：功能未能确认；可见调用方 OtaRegistrationGuidance::~OtaRegistrationGuidance。
// 名称：FUN_00052746
// 地址：0x52746
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00052746(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}
