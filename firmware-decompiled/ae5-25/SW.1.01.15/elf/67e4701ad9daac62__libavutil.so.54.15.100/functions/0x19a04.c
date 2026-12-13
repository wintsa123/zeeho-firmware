// 功能：功能未能确认；可见对 av_stristart 的调用。
// 名称：av_stristr
// 地址：0x19a04
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_stristr(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = param_1;
  if (*param_2 != '\0') {
    do {
      iVar2 = av_stristart(param_1,param_2,0);
      pcVar3 = param_1;
      if (iVar2 != 0) break;
      cVar1 = *param_1;
      pcVar3 = (char *)0x0;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar3;
}
