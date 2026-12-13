// 功能：功能未能确认；可见对 aws_credentials_get_access_key_id 的调用。
// 名称：GetAccessKeyId
// 地址：0x3ed116
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::GetAccessKeyId() const */

undefined4 * Aws::Crt::Auth::Credentials::GetAccessKeyId(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    aws_credentials_get_access_key_id(in_r0,*in_r1);
  }
  return in_r0;
}
