// 功能：实现 UI_get0_output_string：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：UI_get0_output_string
// 地址：0x217df4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * UI_get0_output_string(UI_STRING *uis)

{
  char *pcVar1;

  pcVar1 = (char *)0x0;
  if (uis != (UI_STRING *)0x0) {
    pcVar1 = *(char **)(uis + 4);
  }
  return pcVar1;
}
