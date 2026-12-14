// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_variant_print、g_print、g_free，使用字符串 "%s: %s.%s %s "。
// 名称：FUN_0000dd88
// 地址：0xdd88
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000dd88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  uVar1 = g_variant_print(param_6,1);
  g_print("%s: %s.%s %s\n",param_3,param_4,param_5,uVar1);
  g_free(uVar1);
  return;
}
