// 功能：实现 av_strtok：处理相关业务逻辑；调用 strspn、strcspn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_strtok
// 地址：0x19c60
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_strtok(char *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  char *__s;
  char *pcVar2;

  if ((param_1 == (char *)0x0) && (param_1 = (char *)*param_3, param_1 == (char *)0x0)) {
    pcVar2 = (char *)0x0;
  }
  else {
    sVar1 = strspn(param_1,param_2);
    pcVar2 = param_1 + sVar1;
    if (param_1[sVar1] == '\0') {
      *param_3 = 0;
      return (char *)0x0;
    }
    __s = pcVar2 + 1;
    sVar1 = strcspn(__s,param_2);
    if (__s[sVar1] != '\0') {
      __s[sVar1] = '\0';
      *param_3 = (int)(__s + sVar1 + 1);
      return pcVar2;
    }
    *param_3 = 0;
  }
  return pcVar2;
}
