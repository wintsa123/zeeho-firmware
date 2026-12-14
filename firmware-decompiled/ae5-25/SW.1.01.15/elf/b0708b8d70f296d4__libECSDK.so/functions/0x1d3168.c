// 功能：实现 EVP_add_digest：设置、写入或发送数据；调用 OPENSSL_init、OBJ_nid2sn、OBJ_NAME_add、check_defer、OBJ_nid2ln，根据条件分支处理，返回处理结果。
// 名称：EVP_add_digest
// 地址：0x1d3168
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_add_digest(EVP_MD *digest)

{
  char *name;
  int iVar1;
  char *pcVar2;
  int n;

  OPENSSL_init();
  name = OBJ_nid2sn(digest->type);
  iVar1 = OBJ_NAME_add(name,1,(char *)digest);
  if (iVar1 != 0) {
    check_defer(digest->type);
    pcVar2 = OBJ_nid2ln(digest->type);
    iVar1 = OBJ_NAME_add(pcVar2,1,(char *)digest);
    if (iVar1 != 0) {
      n = digest->pkey_type;
      if (n == 0) {
        return iVar1;
      }
      if (n == digest->type) {
        return iVar1;
      }
      pcVar2 = OBJ_nid2sn(n);
      iVar1 = OBJ_NAME_add(pcVar2,0x8001,name);
      if (iVar1 != 0) {
        check_defer(digest->pkey_type);
        pcVar2 = OBJ_nid2ln(digest->pkey_type);
        iVar1 = OBJ_NAME_add(pcVar2,0x8001,name);
        return iVar1;
      }
    }
  }
  return 0;
}
