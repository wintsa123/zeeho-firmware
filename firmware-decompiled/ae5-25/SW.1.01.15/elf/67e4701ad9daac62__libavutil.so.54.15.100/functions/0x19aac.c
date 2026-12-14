// 功能：实现 av_strlcat：处理相关业务逻辑；调用 strlen、av_strlcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_strlcat
// 地址：0x19aac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_strlcat(char *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;

  sVar1 = strlen(param_1);
  if (sVar1 + 1 < param_3) {
    iVar3 = av_strlcpy(param_1 + sVar1,param_2,param_3 - sVar1,sVar1 + 1,param_4);
    return iVar3 + sVar1;
  }
  sVar2 = strlen(param_2);
  return sVar2 + sVar1;
}
