// 功能：实现 __narrow_multibyte_chars：处理相关业务逻辑；调用 std::__narrow_multibyte_chars、__nl_langinfo_l、strcmp、iconv_open、strlen，使用字符串 "UTF-8"，并访问全局量 DAT_41d3c764，根据条件分支处理。
// 名称：__narrow_multibyte_chars
// 地址：0x41cb1f54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__narrow_multibyte_chars(char const*, __locale_struct*) */

undefined1 std::__narrow_multibyte_chars(char *param_1,__locale_struct *param_2)

{
  char *__s1;
  int iVar1;
  iconv_t pvVar2;
  size_t sVar3;
  char cStack_3a;
  char local_39;
  size_t local_38 [2];
  char *local_30;
  char *local_2c [2];

  __s1 = (char *)__nl_langinfo_l(0xe);
  iVar1 = strcmp(__s1,"UTF-8");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_1,&DAT_41d3c764);
    if (iVar1 == 0) {
      return 0x20;
    }
    iVar1 = strcmp(param_1,&DAT_41d3c768);
    if ((iVar1 == 0) || (((*param_1 == -0x27 && (param_1[1] == -0x54)) && (param_1[2] == '\0')))) {
      return 0x27;
    }
  }
  pvVar2 = iconv_open("ASCII//TRANSLIT",__s1);
  if (pvVar2 != (iconv_t)0xffffffff) {
    local_38[0] = strlen(param_1);
    local_38[1] = 1;
    local_30 = param_1;
    local_2c[0] = &cStack_3a;
    sVar3 = iconv(pvVar2,&local_30,local_38,local_2c,local_38 + 1);
    iconv_close(pvVar2);
    if ((sVar3 != 0xffffffff) && (pvVar2 = iconv_open(__s1,"ASCII"), pvVar2 != (iconv_t)0xffffffff))
    {
      local_2c[0] = &local_39;
      local_38[0] = 1;
      local_38[1] = 1;
      local_30 = &cStack_3a;
      sVar3 = iconv(pvVar2,&local_30,local_38,local_2c,local_38 + 1);
      iconv_close(pvVar2);
      if (sVar3 != 0xffffffff) {
        return local_39;
      }
    }
  }
  return 0;
}
