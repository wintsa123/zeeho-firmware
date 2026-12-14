// 功能：实现 NCONF_new：初始化、分配或创建对象并建立所需关联；调用 NCONF_default、ERR_put_error，使用字符串 "crypto/conf/conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：NCONF_new
// 地址：0xa21a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CONF * NCONF_new(CONF_METHOD *meth)

{
  CONF *pCVar1;

  if (meth == (CONF_METHOD *)0x0) {
    meth = NCONF_default();
  }
  pCVar1 = (*meth->create)(meth);
  if (pCVar1 == (CONF *)0x0) {
    ERR_put_error(0xe,0x6f,0x41,"crypto/conf/conf_lib.c",0xba);
  }
  return pCVar1;
}
