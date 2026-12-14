// 功能：实现 NCONF_get_number_e：查询、读取或获取所需数据；调用 ERR_put_error、NCONF_get_string，使用字符串 "conf_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：NCONF_get_number_e
// 地址：0x215be0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_get_number_e(CONF *conf,char *group,char *name,long *result)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  if (result == (long *)0x0) {
    ERR_put_error(0xe,0x70,0x43,"conf_lib.c",0x14f);
    return 0;
  }
  pcVar1 = NCONF_get_string(conf,group,name);
  iVar2 = 0;
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + -1;
    *result = 0;
    while( true ) {
      pcVar1 = pcVar1 + 1;
      iVar2 = (*conf->meth->is_number)(conf,*pcVar1);
      if (iVar2 == 0) break;
      iVar3 = *result;
      iVar2 = (*conf->meth->to_int)(conf,*pcVar1);
      *result = iVar2 + iVar3 * 10;
    }
    iVar2 = 1;
  }
  return iVar2;
}
