// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fe7b0，读写参数对象字段。
// 名称：FUN_414fe930
// 地址：0x414fe930
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_414fe930(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_414fe7b0(param_1,*(undefined2 *)(param_2 + 0xe),*(undefined2 *)(param_2 + 8),
               *(undefined2 *)(param_2 + 0x12),param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}
