// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UTF8_putc，读写参数对象字段，返回处理结果。
// 名称：FUN_0022408c
// 地址：0x22408c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022408c(ulong param_1,int *param_2)

{
  int iVar1;

  iVar1 = UTF8_putc((uchar *)0x0,-1,param_1);
  *param_2 = *param_2 + iVar1;
  return 1;
}
