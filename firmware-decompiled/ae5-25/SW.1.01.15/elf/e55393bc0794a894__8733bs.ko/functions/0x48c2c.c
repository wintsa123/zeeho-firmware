// 功能：实现 rtw_get_chplan_from_country：查询、读取或获取所需数据；调用 alpha_to_upper、strncmp、_rtw_memcpy，使用字符串 "AD:\x0f\x0eAE^\x0f\x0eAFB\x0f\x0eAGv\x0f\x0eA…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_chplan_from_country
// 地址：0x48c2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_chplan_from_country(undefined1 *param_1,int param_2)

{
  int iVar1;
  char *__s2;
  char local_1a;
  undefined1 local_19;

  local_1a = alpha_to_upper(*param_1);
  local_19 = alpha_to_upper(param_1[1]);
  __s2 =
  "AD:\x0f\x0eAE^\x0f\x0eAFB\x0f\x0eAGv\x0f\x0eAI^\x0f\x0eAL^\x0f\x0eAM^\x0f\x0eANv\x0f\x0eAO^\x0f\x0eAQ&\x0f\x0eARM\x0f\x0eASv\x0f\x0eAT^\x0f\x0eAU\x03\x0f\x0eAWv\x0f\x0eAZ^\x0f\x0eBA^\x0f\x0eBBv\x0f\x0eBD^\x0f\x0eBE^\x0f\x0eBF^\x0f\x0eBG^\x0f\x0eBH\x06\x0f\x0eBI:\x0f\x0eBJ:\x0f\x0eBMv\x0f\x0eBN\x06\x0f\x0eBOa\x0f\x0eBRb\x0f\x0eBSv\x0f\x0eBT^\x0f\x0eBV^\x0f\x0eBW^\x0f\x0eBY\b\x0f\x0eBZv\x0f\x0eCA+\x0f\x0eCC:\x0f\x0eCD:\x0f\x0eCF:\x0f\x0eCG:\x0f\x0eCH^\x0f\x0eCIB\x0f\x0eCK^\x0f\x0eCLv\x0f\bCM^\x0f\x0eCN\x06\x0f\vCOv\x0f\x0eCRv\x0f\x0eCV^\x0f\x0eCX\x03\x0f\x0eCY^\x0f\x0eCZ^\x0f\x0eDE^\x0f\x0eDJ:\x0f\x0eDK^\x0f\x0eDMv\x0f\x0eDOv\x0f\x0eDZ"
  ;
  do {
    iVar1 = strncmp(&local_1a,__s2,2);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        return 1;
      }
      _rtw_memcpy(param_2,__s2,5);
      return 1;
    }
    __s2 = __s2 + 5;
  } while (__s2 != "");
  return 0;
}
