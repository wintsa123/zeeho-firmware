// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188b104，读写参数对象字段。
// 名称：FUN_41883bc2
// 地址：0x41883bc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41883bc2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_4188b104(param_1 + 4,&local_14,&uStack_c,param_4,param_1);
  return;
}
