// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fe208，读写参数对象字段。
// 名称：FUN_414fe4dc
// 地址：0x414fe4dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_414fe4dc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_414fe208(param_1,*(undefined2 *)(param_2 + 0xe),*(undefined2 *)(param_2 + 0x12),
               *(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x14),
               *(undefined2 *)(param_2 + 8),*(undefined2 *)(param_2 + 6),param_3,param_4,param_5,
               param_6);
  return param_1;
}
