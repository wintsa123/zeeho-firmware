// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtk_get_fw_project_id
// 地址：0x16dcc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

char rtk_get_fw_project_id(char *param_1)

{
  char cVar1;

  cVar1 = *param_1;
  do {
    if ((byte)param_1[-1] == 1 && cVar1 == '\0') {
      return param_1[-2];
    }
    param_1 = param_1 + (-2 - (uint)(byte)param_1[-1]);
    cVar1 = *param_1;
  } while (cVar1 != -1);
  return '\0';
}
