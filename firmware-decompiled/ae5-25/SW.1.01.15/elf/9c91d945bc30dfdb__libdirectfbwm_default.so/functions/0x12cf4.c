// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000127f8，读写参数对象字段。
// 名称：FUN_00012cf4
// 地址：0x12cf4
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00012cf4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;

  uVar1 = FUN_000127f8(param_1,param_3 + 0x204,param_3 + 0x208,param_4,param_5);
  *param_6 = uVar1;
  return 0;
}
