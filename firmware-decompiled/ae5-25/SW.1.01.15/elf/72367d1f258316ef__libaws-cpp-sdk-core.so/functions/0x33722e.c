// 功能：功能未能确认。
// 名称：ShouldRetry
// 地址：0x33722e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldRetry() const */

undefined4 __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldRetry(AWSError<Aws::Client::CoreErrors> *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 0xa8) == 1) || (*(int *)(this + 0xa8) == 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
