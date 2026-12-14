// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42030b00，读写参数对象字段，返回处理结果。
// 名称：FUN_42030d18
// 地址：0x42030d18
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42030d18(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_42030b00(param_1,param_2,0);
  *param_3 = iVar1;
  return iVar1 != 0;
}
