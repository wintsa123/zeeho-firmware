// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b114cc，读写参数对象字段，返回处理结果。
// 名称：FUN_41b1155a
// 地址：0x41b1155a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b1155a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_2;
  FUN_41b114cc(&local_c,*param_1,4,param_4,param_1);
  *param_1 = *param_1 + 4;
  return param_1;
}
