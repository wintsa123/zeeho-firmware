// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_free、sqlite3_vmprintf，读写参数对象字段。
// 名称：FUN_0003e7ac
// 地址：0x3e7ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003e7ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  sqlite3_free(*param_1);
  uVar1 = sqlite3_vmprintf(param_2,&uStack_8);
  *param_1 = uVar1;
  return;
}
