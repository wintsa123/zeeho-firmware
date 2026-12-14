// 功能：实现 skipQuestion：处理相关业务逻辑；调用 skipDomainName、debugf_，使用字符串 "skipQuestion: Malformed domain name in DNS qu…"，根据条件分支处理，返回处理结果。
// 名称：skipQuestion
// 地址：0x153aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint skipQuestion(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = skipDomainName();
  if (iVar1 == 0) {
    debugf_("skipQuestion: Malformed domain name in DNS question section");
    uVar2 = 0;
  }
  else {
    uVar2 = iVar1 + 4;
    if (param_3 < uVar2) {
      uVar2 = 0;
      debugf_("skipQuestion: Malformed DNS question section -- no query type and class!");
    }
  }
  return uVar2;
}
