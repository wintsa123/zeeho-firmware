// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003de5c、FUN_0002c126、FUN_0003fa24，使用字符串 "%s algorithm "%s" unsupported "。
// 名称：FUN_0007188e
// 地址：0x7188e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007188e(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0003de5c(param_1,param_3,0x80);
  uVar1 = FUN_0002c126(*param_2);
  FUN_0003fa24(param_1,"%s algorithm \"%s\" unsupported\n",param_4,uVar1);
  return 1;
}
