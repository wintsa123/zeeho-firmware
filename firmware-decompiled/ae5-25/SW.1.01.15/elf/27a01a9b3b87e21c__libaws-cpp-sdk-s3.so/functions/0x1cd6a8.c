// 功能：实现 GetBucketLocationConstraintForName：查询、读取或获取所需数据；调用 Aws::S3::Model::BucketLocationConstraintMapper::GetBucketLocationConstraintForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOver…
// 名称：GetBucketLocationConstraintForName
// 地址：0x1cd6a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLocationConstraintMapper::GetBucketLocationConstraintForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::BucketLocationConstraintMapper::GetBucketLocationConstraintForName
                   (string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e5e4) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e5e8) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e5ec) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e5f0) {
    psVar2 = (string *)0x4;
  }
  else if (psVar2 == DAT_0034e5f4) {
    psVar2 = (string *)0x5;
  }
  else if (psVar2 == DAT_0034e5f8) {
    psVar2 = (string *)0x6;
  }
  else if (psVar2 == DAT_0034e5fc) {
    psVar2 = (string *)0x7;
  }
  else if (psVar2 == DAT_0034e600) {
    psVar2 = (string *)0x8;
  }
  else if (psVar2 == DAT_0034e604) {
    psVar2 = (string *)0x9;
  }
  else if (psVar2 == DAT_0034e608) {
    psVar2 = (string *)0xa;
  }
  else if (psVar2 == DAT_0034e60c) {
    psVar2 = (string *)0xb;
  }
  else if (psVar2 == DAT_0034e610) {
    psVar2 = (string *)0xc;
  }
  else if (psVar2 == DAT_0034e614) {
    psVar2 = (string *)0xd;
  }
  else if (psVar2 == DAT_0034e618) {
    psVar2 = (string *)0xe;
  }
  else if (psVar2 == DAT_0034e61c) {
    psVar2 = (string *)0xf;
  }
  else if (psVar2 == DAT_0034e620) {
    psVar2 = (string *)0x10;
  }
  else if (psVar2 == DAT_0034e624) {
    psVar2 = (string *)0x11;
  }
  else if (psVar2 == DAT_0034e628) {
    psVar2 = (string *)0x12;
  }
  else if (psVar2 == DAT_0034e62c) {
    psVar2 = (string *)0x13;
  }
  else if (psVar2 == DAT_0034e630) {
    psVar2 = (string *)0x14;
  }
  else if (psVar2 == DAT_0034e634) {
    psVar2 = (string *)0x15;
  }
  else if (psVar2 == DAT_0034e638) {
    psVar2 = (string *)0x16;
  }
  else if (psVar2 == DAT_0034e63c) {
    psVar2 = (string *)0x17;
  }
  else if (psVar2 == DAT_0034e640) {
    psVar2 = (string *)0x18;
  }
  else if (psVar2 == DAT_0034e644) {
    psVar2 = (string *)0x19;
  }
  else if (psVar2 == DAT_0034e648) {
    psVar2 = (string *)0x1a;
  }
  else if (psVar2 == DAT_0034e64c) {
    psVar2 = (string *)0x1b;
  }
  else if (psVar2 == DAT_0034e650) {
    psVar2 = (string *)0x1c;
  }
  else if (psVar2 == DAT_0034e654) {
    psVar2 = (string *)0x1d;
  }
  else if (psVar2 == DAT_0034e658) {
    psVar2 = (string *)0x1e;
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
