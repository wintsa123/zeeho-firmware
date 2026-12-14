// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876a52，读写参数对象字段，返回处理结果。
// 名称：FUN_4187ee1a
// 地址：0x4187ee1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4187ee1a(undefined4 param_1,int param_2,int *param_3)

{
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  local_20 = (int)*(char *)(param_2 + 0x8e) + *param_3 + -1;
  local_28 = -(int)*(char *)(param_2 + 0x8c);
  iStack_24 = -(int)*(char *)(param_2 + 0x8d);
  iStack_1c = param_3[1] + -1 + (int)*(char *)(param_2 + 0x8f);
  FUN_41876a52(param_1,&local_28);
  return param_1;
}
