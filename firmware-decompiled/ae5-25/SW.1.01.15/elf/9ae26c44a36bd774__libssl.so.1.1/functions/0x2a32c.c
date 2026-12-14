// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md、EVP_MD_type，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a32c
// 地址：0x2a32c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002a32c(EVP_MD_CTX *param_1)

{
  bool bVar1;
  EVP_MD *md;
  int iVar2;

  md = EVP_MD_CTX_md(param_1);
  iVar2 = EVP_MD_type(md);
  if (iVar2 == 0x40) {
    bVar1 = true;
  }
  else {
    if (0x40 < iVar2) {
      return iVar2 - 0x2a0U < 4;
    }
    bVar1 = iVar2 == 4;
  }
  return bVar1;
}
