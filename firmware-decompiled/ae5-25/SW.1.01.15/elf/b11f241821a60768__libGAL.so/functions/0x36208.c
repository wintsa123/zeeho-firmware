// 功能：实现 gcoOS_StrCopySafe：复制、移动或整理数据；调用 strncpy。
// 名称：gcoOS_StrCopySafe
// 地址：0x36208
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_StrCopySafe(char *param_1,int param_2,char *param_3)

{
  strncpy(param_1,param_3,param_2 - 1U);
  param_1[param_2 - 1U] = '\0';
  return;
}
