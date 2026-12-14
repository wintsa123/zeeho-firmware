// 功能：实现 X509V3_get_value_bool：查询、读取或获取所需数据；调用 block、strcmp、ERR_put_error、ERR_add_error_data，使用字符串 "TRUE"，并访问全局量 LAB_001ea1ba，根据条件分支处理。
// 名称：X509V3_get_value_bool
// 地址：0x1ea124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001ea1f0) */
/* WARNING: Removing unreachable block (ram,0x001ea20a) */
/* WARNING: Removing unreachable block (ram,0x001ea20e) */

int X509V3_get_value_bool(CONF_VALUE *value,int *asn1_bool)

{
  char cVar1;
  int iVar2;
  char *__s1;

  __s1 = value->value;
  if (__s1 == (char *)0x0) goto LAB_001ea1ba;
  iVar2 = strcmp(__s1,"TRUE");
  if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"true"), iVar2 == 0)) goto LAB_001ea15a;
  cVar1 = *__s1;
  if (cVar1 == 'Y') {
    if (__s1[1] == '\0') goto LAB_001ea15a;
    if ((__s1[1] == 'E') && (__s1[2] == 'S')) {
LAB_001ea178:
      if (__s1[3] == '\0') {
LAB_001ea15a:
        *asn1_bool = 0xff;
        return 1;
      }
    }
  }
  else if (cVar1 == 'y') {
    if (__s1[1] == '\0') goto LAB_001ea15a;
    if ((__s1[1] == 'e') && (__s1[2] == 's')) goto LAB_001ea178;
  }
  iVar2 = strcmp(__s1,"FALSE");
  if ((iVar2 != 0) && (iVar2 = strcmp(__s1,"false"), iVar2 != 0)) {
    if (cVar1 == 'N') {
      if (__s1[1] == '\0') goto LAB_001ea19e;
      if (__s1[1] != 'O') goto LAB_001ea1ba;
    }
    else {
      if (cVar1 != 'n') goto LAB_001ea1ba;
      if (__s1[1] == '\0') goto LAB_001ea19e;
      if (__s1[1] != 'o') goto LAB_001ea1ba;
    }
    if (__s1[2] != '\0') {
LAB_001ea1ba:
      ERR_put_error(0x22,0x6e,0x68,"v3_utl.c",0x100);
      ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
      return 0;
    }
  }
LAB_001ea19e:
  *asn1_bool = 0;
  return 1;
}
