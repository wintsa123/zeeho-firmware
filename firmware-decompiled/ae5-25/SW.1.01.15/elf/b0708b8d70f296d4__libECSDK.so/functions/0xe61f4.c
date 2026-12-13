// 功能：通过过程链接表转发对 NCONF_dump_bio 的调用。
// 名称：NCONF_dump_bio
// 地址：0xe61f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_dump_bio(CONF *conf,BIO *out)

{
  int iVar1;

  iVar1 = NCONF_dump_bio(conf,out);
  return iVar1;
}
