// 功能：实现 _CONF_get_section：查询、读取或获取所需数据；调用 lh_retrieve，根据条件分支处理，返回处理结果。
// 名称：_CONF_get_section
// 地址：0x215e04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CONF_VALUE * _CONF_get_section(CONF *conf,char *section)

{
  CONF_VALUE *pCVar1;
  char *local_14;
  uint local_10;

  local_10 = (uint)(section == (char *)0x0);
  if (conf == (CONF *)0x0) {
    local_10 = 1;
  }
  if (local_10 == 0) {
    local_14 = section;
    pCVar1 = lh_retrieve((_LHASH *)conf->data,&local_14);
    return pCVar1;
  }
  return (CONF_VALUE *)0x0;
}
