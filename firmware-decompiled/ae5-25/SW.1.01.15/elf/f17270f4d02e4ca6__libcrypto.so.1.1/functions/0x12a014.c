// 功能：实现 PKCS12_get_friendlyname：查询、读取或获取所需数据；调用 PKCS12_SAFEBAG_get0_attr、OPENSSL_uni2utf8，根据条件分支处理，返回处理结果。
// 名称：PKCS12_get_friendlyname
// 地址：0x12a014
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * PKCS12_get_friendlyname(PKCS12_SAFEBAG *bag)

{
  int *piVar1;
  char *pcVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  piVar1 = (int *)PKCS12_SAFEBAG_get0_attr(bag,0x9c);
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0x1e)) {
    return (char *)0x0;
  }
  pcVar2 = (char *)OPENSSL_uni2utf8(((undefined4 *)piVar1[1])[2],*(undefined4 *)piVar1[1],
                                    extraout_r2,in_r3);
  return pcVar2;
}
