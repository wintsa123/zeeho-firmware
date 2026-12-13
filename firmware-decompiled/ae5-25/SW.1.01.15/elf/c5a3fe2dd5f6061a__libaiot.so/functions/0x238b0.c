// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：mbedtls_debug_print_ret
// 地址：0x238b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_print_ret
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               int param_6)

{
  char acStack_218 [512];

  if ((((*param_1 != 0) && (*(int *)(*param_1 + 0x10) != 0)) && (param_2 <= DAT_00053738)) &&
     (param_6 != -0x6900)) {
    snprintf(acStack_218,0x200,"%s() returned %d (-0x%04x)\n",param_5,param_6,-param_6);
    FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_218);
  }
  return;
}
