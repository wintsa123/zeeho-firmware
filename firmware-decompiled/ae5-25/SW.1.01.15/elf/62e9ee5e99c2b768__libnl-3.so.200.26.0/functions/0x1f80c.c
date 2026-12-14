// 功能：实现 __type2str：处理相关业务逻辑；调用 snprintf，使用字符串 "%s"，根据条件分支处理，包含循环遍历。
// 名称：__type2str
// 地址：0x1f80c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * __type2str(int param_1,char *param_2,size_t param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;

  if (param_5 != 0) {
    iVar2 = 0;
    piVar1 = param_4;
    do {
      iVar2 = iVar2 + 1;
      if (piVar1[1] == param_1 >> 0x1f && *piVar1 == param_1) {
        snprintf(param_2,param_3,"%s",piVar1[2],param_4);
        return param_2;
      }
      piVar1 = piVar1 + 4;
    } while (param_5 != iVar2);
  }
  snprintf(param_2,param_3,"0x%x",param_1,param_4);
  return param_2;
}
