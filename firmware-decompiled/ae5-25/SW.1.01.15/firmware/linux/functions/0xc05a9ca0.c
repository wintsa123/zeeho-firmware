// 功能：功能未能确认；可见将 param_1 写入 DAT_c0822e50 的操作。
// 名称：__register_mtd_parser
// 地址：0xc05a9ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __register_mtd_parser(int *param_1,int param_2)

{
  param_1[2] = param_2;
  if (param_1[5] == 0) {
    param_1[5] = -0x3fa562ab;
  }
  *(int **)((int)DAT_c0822e50 + 4) = param_1;
  *param_1 = (int)DAT_c0822e50;
  param_1[1] = (int)&DAT_c0822e50;
  DAT_c0822e50 = param_1;
  return 0;
}
