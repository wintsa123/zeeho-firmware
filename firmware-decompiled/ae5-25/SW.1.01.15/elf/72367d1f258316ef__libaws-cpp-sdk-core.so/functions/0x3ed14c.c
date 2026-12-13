// 功能：功能未能确认；可见对 aws_credentials_get_secret_access_key 的调用。
// 名称：GetSecretAccessKey
// 地址：0x3ed14c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::GetSecretAccessKey() const */

undefined4 * Aws::Crt::Auth::Credentials::GetSecretAccessKey(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    aws_credentials_get_secret_access_key(in_r0,*in_r1);
  }
  return in_r0;
}
