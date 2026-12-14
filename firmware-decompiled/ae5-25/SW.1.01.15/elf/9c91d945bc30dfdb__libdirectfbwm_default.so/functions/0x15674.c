// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_updates_add、FUN_000154f0，读写参数对象字段。
// 名称：FUN_00015674
// 地址：0x15674
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00015674(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  dfb_updates_add(param_3 + 8,param_4,param_3,param_4,param_4);
  FUN_000154f0(param_3,param_1,param_5);
  return 0;
}
