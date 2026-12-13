// 功能：通过过程链接表转发对 NCONF_load 的调用。
// 名称：NCONF_load
// 地址：0xe8430
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_load(CONF *conf,char *file,long *eline)

{
  int iVar1;

  iVar1 = NCONF_load(conf,file,eline);
  return iVar1;
}
