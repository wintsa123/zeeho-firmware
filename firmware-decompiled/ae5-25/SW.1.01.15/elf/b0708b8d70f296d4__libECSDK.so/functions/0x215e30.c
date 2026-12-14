// 功能：实现 _CONF_get_section_values：查询、读取或获取所需数据；调用 _CONF_get_section，根据条件分支处理，返回处理结果。
// 名称：_CONF_get_section_values
// 地址：0x215e30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * _CONF_get_section_values(CONF *conf,char *section)

{
  CONF_VALUE *pCVar1;
  stack_st_CONF_VALUE *psVar2;

  pCVar1 = _CONF_get_section(conf,section);
  psVar2 = (stack_st_CONF_VALUE *)0x0;
  if (pCVar1 != (CONF_VALUE *)0x0) {
    psVar2 = (stack_st_CONF_VALUE *)pCVar1->value;
  }
  return psVar2;
}
