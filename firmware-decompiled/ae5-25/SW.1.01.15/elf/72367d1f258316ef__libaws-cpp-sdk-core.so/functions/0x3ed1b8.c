// 功能：功能未能确认；可见对 aws_credentials_get_expiration_timepoint_seconds 的调用。
// 名称：GetExpirationTimepointInSeconds
// 地址：0x3ed1b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::GetExpirationTimepointInSeconds() const */

undefined8 __thiscall
Aws::Crt::Auth::Credentials::GetExpirationTimepointInSeconds(Credentials *this)

{
  undefined8 uVar1;

  if (*(int *)this == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = aws_credentials_get_expiration_timepoint_seconds(*(undefined4 *)this);
  }
  return uVar1;
}
