// 功能：显示端点描述符 bInterval 字段（两位十六进制）。
// 名称：bInterval_show
// 地址：0xc05c70f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bInterval_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(*(int *)(param_1 + -8) + 6));
  return 3;
}
