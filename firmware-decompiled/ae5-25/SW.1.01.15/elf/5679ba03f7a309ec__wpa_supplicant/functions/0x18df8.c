// 功能：通过过程链接表转发对 OCSP_check_validity 的调用。
// 名称：OCSP_check_validity
// 地址：0x18df8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OCSP_check_validity(ASN1_GENERALIZEDTIME *thisupd,ASN1_GENERALIZEDTIME *nextupd,long sec,
                       long maxsec)

{
  int iVar1;

  iVar1 = OCSP_check_validity(thisupd,nextupd,sec,maxsec);
  return iVar1;
}
