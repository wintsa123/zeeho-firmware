// 功能：实现 SameDomainNameCS：处理相关业务逻辑；调用 DomainNameLengthLimit、mDNSPlatformMemSame，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SameDomainNameCS
// 地址：0x151a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool SameDomainNameCS(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100);
  uVar2 = DomainNameLengthLimit(param_2,param_2 + 0x100);
  bVar4 = uVar1 == 0x100;
  if (uVar1 < 0x101) {
    bVar4 = uVar1 == uVar2;
  }
  if (bVar4) {
    iVar3 = mDNSPlatformMemSame(param_1,param_2,uVar1);
    return iVar3 != 0;
  }
  return false;
}
