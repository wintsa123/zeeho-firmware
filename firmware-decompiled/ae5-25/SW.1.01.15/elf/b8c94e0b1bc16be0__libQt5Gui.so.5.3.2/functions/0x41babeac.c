// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41babeac
// 地址：0x41babeac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41babeac(int *param_1,int *param_2,int *param_3)

{
  return (param_1[1] - param_2[1]) * (*param_3 - *param_2) -
         (param_3[1] - param_2[1]) * (*param_1 - *param_2);
}
