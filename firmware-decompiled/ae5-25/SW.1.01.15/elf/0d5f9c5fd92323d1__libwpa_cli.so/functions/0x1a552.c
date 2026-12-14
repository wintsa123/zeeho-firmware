// 功能：实现 ssid_parse：解析输入并执行相应处理流程；调用 strdup、strchr、free、wpa_config_parse_string、memcpy，操作全局量 LAB_0001a5b6，根据条件分支处理，读写参数对象字段。
// 名称：ssid_parse
// 地址：0x1a552
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int ssid_parse(char *param_1,void *param_2)

{
  char *__s;
  char *pcVar1;
  void *__src;
  int iVar2;
  void *local_14;

  *(undefined4 *)((int)param_2 + 0x20) = 0;
  local_14 = param_2;
  __s = strdup(param_1);
  if (__s == (char *)0x0) {
LAB_0001a5b6:
    iVar2 = -1;
  }
  else {
    if (*__s == '\"') {
      pcVar1 = strchr(__s + 1,0x22);
      if (pcVar1 == (char *)0x0) {
        free(__s);
        goto LAB_0001a5b6;
      }
      pcVar1[1] = '\0';
    }
    else {
      pcVar1 = strchr(__s,0x20);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
    }
    __src = (void *)wpa_config_parse_string(__s,&local_14);
    if ((__src != (void *)0x0) && (local_14 < (void *)0x21)) {
      *(void **)((int)param_2 + 0x20) = local_14;
      memcpy(param_2,__src,(size_t)local_14);
    }
    free(__s);
    free(__src);
    iVar2 = -(uint)(*(int *)((int)param_2 + 0x20) == 0);
  }
  return iVar2;
}
