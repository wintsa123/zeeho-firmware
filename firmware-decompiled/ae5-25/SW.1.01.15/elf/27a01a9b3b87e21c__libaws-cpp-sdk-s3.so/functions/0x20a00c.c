// 功能：实现 GetProtocolForName：查询、读取或获取所需数据；调用 Aws::S3::Model::ProtocolMapper::GetProtocolForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::StoreOverflow，操作全局量 DAT_0034e880、…
// 名称：GetProtocolForName
// 地址：0x20a00c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ProtocolMapper::GetProtocolForName(std::__cxx11::string const&) */

string * Aws::S3::Model::ProtocolMapper::GetProtocolForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e880) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e884) {
    psVar2 = (string *)0x2;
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
