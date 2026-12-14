// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41971752、FUN_41966ae4，读写参数对象字段。
// 名称：FUN_41968f0c
// 地址：0x41968f0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41968f0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_41971752(&uStack_c,param_1 + 0x98,&local_14,param_4,param_1);
  FUN_41966ae4(param_1,local_14,1);
  return;
}
