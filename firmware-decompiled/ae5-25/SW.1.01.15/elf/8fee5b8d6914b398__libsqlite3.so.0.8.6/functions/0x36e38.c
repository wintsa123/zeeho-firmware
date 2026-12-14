// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036d18，读写参数对象字段。
// 名称：FUN_00036e38
// 地址：0x36e38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00036e38(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00036d18(param_1,0x13,*param_2,0,0);
  *param_2 = uVar1;
  return;
}
