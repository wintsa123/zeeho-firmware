// 功能：实现 mbedtls_debug_print_msg：输出日志或调试信息；调用 vsnprintf、FUN_000236d8，操作全局量 DAT_00053738，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_debug_print_msg
// 地址：0x23850
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_print_msg
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               undefined1 param_6)

{
  uint uVar1;
  char acStack_220 [516];

  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x10) != 0)) &&
     (param_2 <= DAT_00053738)) {
    uVar1 = vsnprintf(acStack_220,0x200,param_5,&param_6);
    if (uVar1 < 0x1ff) {
      acStack_220[uVar1] = '\n';
      acStack_220[uVar1 + 1] = '\0';
    }
    FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_220);
  }
  return;
}
