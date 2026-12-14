// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158b1c4，返回处理结果。
// 名称：FUN_4158b222
// 地址：0x4158b222
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4158b222(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_4158b1c4(param_1,param_2,0,param_4,param_4);
  return *puVar1;
}
