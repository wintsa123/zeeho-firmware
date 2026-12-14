// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncasecmp、dcgettext、asprintf、FUN_41db7a70、free，使用字符串 "on"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1c044
// 地址：0x41e1c044
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41e1c044(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *__fmt;
  char *local_1c;

  iVar1 = strncasecmp(param_3,"on",2);
  if (iVar1 == 0) {
    param_3 = param_3 + 2;
    _res_hconf._44_4_ = _res_hconf._44_4_ | param_4;
  }
  else {
    iVar1 = strncasecmp(param_3,"off",3);
    if (iVar1 == 0) {
      _res_hconf._44_4_ = _res_hconf._44_4_ & ~param_4;
      return param_3 + 3;
    }
    __fmt = (char *)dcgettext(&_libc_intl_domainname,
                              "%s: line %d: expected `on\' or `off\', found `%s\'\n",5);
    iVar1 = asprintf(&local_1c,__fmt,param_1,param_2,param_3);
    if (-1 < iVar1) {
      FUN_41db7a70(0,"%s",local_1c);
      free(local_1c);
    }
    param_3 = (char *)0x0;
  }
  return param_3;
}
