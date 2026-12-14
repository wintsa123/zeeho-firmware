// 功能：实现 os_strlcpy：处理相关业务逻辑；操作全局量 LAB_0001acf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：os_strlcpy
// 地址：0x1acc6
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

char * os_strlcpy(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_3 == 0) {
    pcVar3 = param_2;
LAB_0001acf4:
    do {
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar2;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = param_2;
    do {
      pcVar2 = pcVar3 + 1;
      if (pcVar2 == param_2 + param_3) {
        *param_1 = '\0';
        goto LAB_0001acf4;
      }
      cVar1 = *pcVar3;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}
