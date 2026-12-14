// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000bbf4，返回处理结果。
// 名称：FUN_0000bfa4
// 地址：0xbfa4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

bool FUN_0000bfa4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0000bbf4(*param_1,(uint)param_1[1] >> 2,param_2);
  return iVar1 != 0;
}
