// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString 的调用。
// 名称：GetExpressionTypeForName
// 地址：0x1e1308
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ExpressionTypeMapper::GetExpressionTypeForName(std::__cxx11::string const&) */

string * Aws::S3::Model::ExpressionTypeMapper::GetExpressionTypeForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e720) {
    psVar2 = (string *)0x1;
  }
  else {
    iVar3 = Aws::GetEnumOverflowContainer();
    if (iVar3 == 0) {
      psVar2 = (string *)0x0;
    }
    else {
      Aws::Utils::EnumParseOverflowContainer::StoreOverflow(iVar3,psVar2);
    }
  }
  return psVar2;
}
