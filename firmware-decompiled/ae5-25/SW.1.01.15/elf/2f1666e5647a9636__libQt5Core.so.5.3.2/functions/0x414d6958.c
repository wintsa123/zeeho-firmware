// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_414d6958
// 地址：0x414d6958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_414d6958(float param_1,float *param_2,float *param_3)

{
  return CONCAT44(param_2[1] + (param_3[1] - param_2[1]) * param_1,
                  *param_2 + (*param_3 - *param_2) * param_1);
}
