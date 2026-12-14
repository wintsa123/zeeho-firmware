// 功能：实现 SameDomainName：处理相关业务逻辑；调用 debugf_、name、SameDomainLabel，使用字符串 "Malformed domain name (more than 256 characte…"，根据条件分支处理，包含循环遍历。
// 名称：SameDomainName
// 地址：0x15194c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 SameDomainName(byte *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = param_1 + 0x100;
  while( true ) {
    if ((*param_1 == 0) && (*param_2 == 0)) {
      return 1;
    }
    if (pbVar2 <= param_1 + *param_1 + 1) {
      debugf_("Malformed domain name (more than 256 characters)");
      return 0;
    }
    iVar1 = SameDomainLabel(param_1,param_2);
    if (iVar1 == 0) break;
    param_1 = param_1 + *param_1 + 1;
    param_2 = param_2 + *param_2 + 1;
  }
  return 0;
}
