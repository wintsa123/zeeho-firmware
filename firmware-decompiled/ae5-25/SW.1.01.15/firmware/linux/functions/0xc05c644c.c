// 功能：显示接口关联描述符的 bFunctionProtocol 字段。
// 名称：iad_bFunctionProtocol_show
// 地址：0xc05c644c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 iad_bFunctionProtocol_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(*(int *)(param_1 + -0x14) + 6));
  return 3;
}
