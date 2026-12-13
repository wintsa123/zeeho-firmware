// 功能：功能未能确认；可见对 Utils::DateTime::Now、Utils::DateTime::Millis 的调用。
// 名称：Reload
// 地址：0x36b3a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProvider::Reload() */

void __thiscall Aws::Auth::AWSCredentialsProvider::Reload(AWSCredentialsProvider *this)

{
  undefined8 uVar1;
  DateTime aDStack_18 [16];

  Utils::DateTime::Now(aDStack_18);
  uVar1 = Utils::DateTime::Millis();
  *(undefined8 *)(this + 0xd0) = uVar1;
  return;
}
