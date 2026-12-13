// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：__list_type2str
// 地址：0x1f8bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * __list_type2str(int param_1,char *param_2,size_t param_3,int *param_4)

{
  int *piVar1;

  piVar1 = (int *)*param_4;
  while( true ) {
    if (param_4 == piVar1) {
      snprintf(param_2,param_3,"0x%x");
      return param_2;
    }
    if (piVar1[-2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  snprintf(param_2,param_3,"%s",piVar1[-1]);
  return param_2;
}
