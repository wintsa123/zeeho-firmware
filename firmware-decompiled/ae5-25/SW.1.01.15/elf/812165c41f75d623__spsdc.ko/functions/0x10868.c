// 功能：实现 config_mode_show：处理相关业务逻辑；调用 sprintf，使用字符串 "*mode: %s "，并访问全局量 PTR_DAT_00012548，根据条件分支处理。
// 名称：config_mode_show
// 地址：0x10868
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_mode_show(int param_1,char *param_2,char *param_3)

{
  if (*(uint *)(param_1 + 4) < 3) {
    param_3 = (&PTR_DAT_00012548)[*(uint *)(param_1 + 4)];
  }
  sprintf(param_2,"*mode: %s\n",param_3);
  return;
}
