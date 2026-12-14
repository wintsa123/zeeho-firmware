// 功能：实现 GetInventoryOptionalFieldForName：查询、读取或获取所需数据；调用 Aws::S3::Model::InventoryOptionalFieldMapper::GetInventoryOptionalFieldForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowCo…
// 名称：GetInventoryOptionalFieldForName
// 地址：0x1f5454
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryOptionalFieldMapper::GetInventoryOptionalFieldForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::InventoryOptionalFieldMapper::GetInventoryOptionalFieldForName
                   (string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e764) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e768) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e76c) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e770) {
    psVar2 = (string *)0x4;
  }
  else if (psVar2 == DAT_0034e774) {
    psVar2 = (string *)0x5;
  }
  else if (psVar2 == DAT_0034e778) {
    psVar2 = (string *)0x6;
  }
  else if (psVar2 == DAT_0034e77c) {
    psVar2 = (string *)0x7;
  }
  else if (psVar2 == DAT_0034e780) {
    psVar2 = (string *)0x8;
  }
  else if (psVar2 == DAT_0034e784) {
    psVar2 = (string *)0x9;
  }
  else if (psVar2 == DAT_0034e788) {
    psVar2 = (string *)0xa;
  }
  else if (psVar2 == DAT_0034e78c) {
    psVar2 = (string *)0xb;
  }
  else if (psVar2 == DAT_0034e790) {
    psVar2 = (string *)0xc;
  }
  else if (psVar2 == DAT_0034e794) {
    psVar2 = (string *)0xd;
  }
  else if (psVar2 == DAT_0034e798) {
    psVar2 = (string *)0xe;
  }
  else if (psVar2 == DAT_0034e79c) {
    psVar2 = (string *)0xf;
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
