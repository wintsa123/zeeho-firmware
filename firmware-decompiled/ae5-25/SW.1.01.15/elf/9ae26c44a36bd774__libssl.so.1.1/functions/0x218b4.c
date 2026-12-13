// 功能：通过过程链接表转发对 CONF_parse_list 的调用。
// 名称：CONF_parse_list
// 地址：0x218b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CONF_parse_list(char *list,int sep,int nospc,list_cb *list_cb,void *arg)

{
  int iVar1;

  iVar1 = CONF_parse_list(list,sep,nospc,list_cb,arg);
  return iVar1;
}
