// 功能：通过过程链接表转发对 NCONF_get_number_e 的调用。
// 名称：NCONF_get_number_e
// 地址：0xe05bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_get_number_e(CONF *conf,char *group,char *name,long *result)

{
  int iVar1;

  iVar1 = NCONF_get_number_e(conf,group,name,result);
  return iVar1;
}
