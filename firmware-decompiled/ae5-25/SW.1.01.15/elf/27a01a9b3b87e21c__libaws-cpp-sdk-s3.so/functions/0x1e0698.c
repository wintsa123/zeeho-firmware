// 功能：实现 GetEventForName：查询、读取或获取所需数据；调用 Aws::S3::Model::EventMapper::GetEventForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::StoreOverflow，操作全局量 DAT_0034e6a4、DAT_0034e…
// 名称：GetEventForName
// 地址：0x1e0698
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::EventMapper::GetEventForName(std::__cxx11::string const&) */

string * Aws::S3::Model::EventMapper::GetEventForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e6a4) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e6a8) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e6ac) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e6b0) {
    psVar2 = (string *)0x4;
  }
  else if (psVar2 == DAT_0034e6b4) {
    psVar2 = (string *)0x5;
  }
  else if (psVar2 == DAT_0034e6b8) {
    psVar2 = (string *)0x6;
  }
  else if (psVar2 == DAT_0034e6bc) {
    psVar2 = (string *)0x7;
  }
  else if (psVar2 == DAT_0034e6c0) {
    psVar2 = (string *)0x8;
  }
  else if (psVar2 == DAT_0034e6c4) {
    psVar2 = (string *)0x9;
  }
  else if (psVar2 == DAT_0034e6c8) {
    psVar2 = (string *)0xa;
  }
  else if (psVar2 == DAT_0034e6cc) {
    psVar2 = (string *)0xb;
  }
  else if (psVar2 == DAT_0034e6d0) {
    psVar2 = (string *)0xc;
  }
  else if (psVar2 == DAT_0034e6d4) {
    psVar2 = (string *)0xd;
  }
  else if (psVar2 == DAT_0034e6d8) {
    psVar2 = (string *)0xe;
  }
  else if (psVar2 == DAT_0034e6dc) {
    psVar2 = (string *)0xf;
  }
  else if (psVar2 == DAT_0034e6e0) {
    psVar2 = (string *)0x10;
  }
  else if (psVar2 == DAT_0034e6e4) {
    psVar2 = (string *)0x11;
  }
  else if (psVar2 == DAT_0034e6e8) {
    psVar2 = (string *)0x12;
  }
  else if (psVar2 == DAT_0034e6ec) {
    psVar2 = (string *)0x13;
  }
  else if (psVar2 == DAT_0034e6f0) {
    psVar2 = (string *)0x14;
  }
  else if (psVar2 == DAT_0034e6f4) {
    psVar2 = (string *)0x15;
  }
  else if (psVar2 == DAT_0034e6f8) {
    psVar2 = (string *)0x16;
  }
  else if (psVar2 == DAT_0034e6fc) {
    psVar2 = (string *)0x17;
  }
  else if (psVar2 == DAT_0034e700) {
    psVar2 = (string *)0x18;
  }
  else if (psVar2 == DAT_0034e704) {
    psVar2 = (string *)0x19;
  }
  else if (psVar2 == DAT_0034e708) {
    psVar2 = (string *)0x1a;
  }
  else if (psVar2 == DAT_0034e70c) {
    psVar2 = (string *)0x1b;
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
