// 功能：实现 X509V3_EXT_i2d：处理相关业务逻辑；调用 X509V3_EXT_get_nid、ERR_put_error、FUN_00169e44，使用字符串 "crypto/x509v3/v3_conf.c"，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_i2d
// 地址：0x16a2d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_i2d(int ext_nid,int crit,void *ext_struc)

{
  X509V3_EXT_METHOD *pXVar1;
  X509_EXTENSION *pXVar2;

  pXVar1 = X509V3_EXT_get_nid(ext_nid);
  if (pXVar1 == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x88,0x81,"crypto/x509v3/v3_conf.c",0xb6);
    pXVar2 = (X509_EXTENSION *)0x0;
  }
  else {
    pXVar2 = (X509_EXTENSION *)FUN_00169e44(pXVar1->it,&pXVar1->i2d,ext_nid,crit,ext_struc);
  }
  return pXVar2;
}
