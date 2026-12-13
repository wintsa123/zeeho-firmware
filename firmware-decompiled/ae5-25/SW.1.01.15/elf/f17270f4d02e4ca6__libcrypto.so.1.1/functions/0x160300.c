// 功能：功能未能确认；检查 flags 与掩码 0x780 按位与的结果是否为零。
// 名称：X509_VERIFY_PARAM_set_flags
// 地址：0x160300
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set_flags(X509_VERIFY_PARAM *param,ulong flags)

{
  ulong uVar1;

  uVar1 = param->flags | flags;
  if ((flags & 0x780) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  param->flags = uVar1;
  return 1;
}
