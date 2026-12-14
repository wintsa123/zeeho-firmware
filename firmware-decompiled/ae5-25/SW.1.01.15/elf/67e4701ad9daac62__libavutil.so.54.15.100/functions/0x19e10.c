// 功能：实现 av_match_name：检查条件或比较数据并返回判断结果；调用 strlen、strchr、av_strncasecmp、av_strcasecmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：av_match_name
// 地址：0x19e10
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_match_name(char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    return false;
  }
  sVar1 = strlen(param_1);
  while( true ) {
    pcVar2 = strchr(param_2,0x2c);
    sVar4 = (int)pcVar2 - (int)param_2;
    if ((int)pcVar2 - (int)param_2 < (int)sVar1) {
      sVar4 = sVar1;
    }
    if (pcVar2 == (char *)0x0) break;
    iVar3 = av_strncasecmp(param_1,param_2,sVar4);
    param_2 = pcVar2 + 1;
    if (iVar3 == 0) {
      return true;
    }
  }
  iVar3 = av_strcasecmp();
  return iVar3 == 0;
}
