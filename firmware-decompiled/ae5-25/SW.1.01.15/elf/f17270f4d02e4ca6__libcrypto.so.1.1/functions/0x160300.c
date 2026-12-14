// 功能：实现 X509_VERIFY_PARAM_set_flags：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x780，返回处理结果。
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
