// 功能：实现 OCSP_resp_find_status：查询、读取或获取所需数据；调用 OCSP_resp_find、OCSP_resp_get0、OCSP_single_get0_status，根据条件分支处理。
// 名称：OCSP_resp_find_status
// 地址：0x1229b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_resp_find_status
              (OCSP_BASICRESP *bs,OCSP_CERTID *id,int *status,int *reason,
              ASN1_GENERALIZEDTIME **revtime,ASN1_GENERALIZEDTIME **thisupd,
              ASN1_GENERALIZEDTIME **nextupd)

{
  int iVar1;
  OCSP_SINGLERESP *single;

  iVar1 = OCSP_resp_find(bs,id,-1);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    single = OCSP_resp_get0(bs,iVar1);
    iVar1 = OCSP_single_get0_status(single,reason,revtime,thisupd,nextupd);
    if (status == (int *)0x0) {
      return 1;
    }
    *status = iVar1;
    iVar1 = 1;
  }
  return iVar1;
}
