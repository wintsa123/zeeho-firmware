// 功能：实现 av_dict_parse_string：解析输入并执行相应处理流程；调用 av_get_token、strspn、av_freep、av_dict_set，操作全局量 LAB_0001d6d6，根据条件分支处理，包含循环遍历。
// 名称：av_dict_parse_string
// 地址：0x1d69c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_dict_parse_string
              (undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,uint param_5)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *local_34;
  char *local_30;
  char *local_2c [2];

  if (param_2 != (char *)0x0) {
    for (local_34 = param_2; *local_34 != '\0'; local_34 = local_34 + 1) {
      local_30 = (char *)av_get_token(&local_34,param_3);
      pcVar1 = local_34;
      local_2c[0] = (char *)0x0;
      if (((local_30 == (char *)0x0) || (*local_30 == '\0')) ||
         (sVar2 = strspn(local_34,param_3), sVar2 == 0)) {
LAB_0001d6d6:
        av_freep(&local_30);
        av_freep(local_2c);
        return -0x16;
      }
      local_34 = pcVar1 + 1;
      local_2c[0] = (char *)av_get_token(&local_34,param_4);
      if (((local_30 == (char *)0x0) || (*local_30 == '\0')) ||
         ((local_2c[0] == (char *)0x0 || (*local_2c[0] == '\0')))) goto LAB_0001d6d6;
      iVar3 = av_dict_set(param_1,local_30,local_2c[0],param_5 & 0xfffffff3);
      av_freep(&local_30);
      av_freep(local_2c);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (*local_34 == '\0') {
        return 0;
      }
    }
  }
  return 0;
}
