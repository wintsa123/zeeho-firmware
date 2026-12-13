// 功能：功能未能确认；可见对 GetLogSystem 的调用。
// 名称：GetLogLevel
// 地址：0x38fb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultCRTLogSystem::GetLogLevel() const */

undefined4 Aws::Utils::Logging::DefaultCRTLogSystem::GetLogLevel(void)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)GetLogSystem();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  }
  return uVar2;
}
