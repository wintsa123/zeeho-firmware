// 功能：实现 _CONF_new_section：初始化、分配或创建对象并建立所需关联；调用 sk_new_null、CRYPTO_malloc、sk_free、strlen、memcpy，使用字符串 "conf_api.c"，根据条件分支处理，返回处理结果。
// 名称：_CONF_new_section
// 地址：0x215f68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CONF_VALUE * _CONF_new_section(CONF *conf,char *section)

{
  _STACK *p_Var1;
  CONF_VALUE *data;
  size_t sVar2;
  char *__dest;
  void *pvVar3;

  p_Var1 = sk_new_null();
  if (p_Var1 != (_STACK *)0x0) {
    data = CRYPTO_malloc(0xc,"conf_api.c",0x11a);
    if (data == (CONF_VALUE *)0x0) {
      sk_free(p_Var1);
      return (CONF_VALUE *)0x0;
    }
    sVar2 = strlen(section);
    __dest = CRYPTO_malloc(sVar2 + 1,"conf_api.c",0x11d);
    data->section = __dest;
    if (__dest != (char *)0x0) {
      memcpy(__dest,section,sVar2 + 1);
      data->name = (char *)0x0;
      data->value = (char *)p_Var1;
      pvVar3 = lh_insert((_LHASH *)conf->data,data);
      if (pvVar3 != (void *)0x0) {
        OpenSSLDie("conf_api.c",0x125,"vv == NULL");
      }
      if (conf->data[0x17].dummy < 1) {
        return data;
      }
    }
    sk_free(p_Var1);
    CRYPTO_free(data);
  }
  return (CONF_VALUE *)0x0;
}
