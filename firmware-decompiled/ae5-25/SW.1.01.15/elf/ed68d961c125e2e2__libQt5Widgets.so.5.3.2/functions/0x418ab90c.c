// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ab8d8、FUN_418a9248、FUN_418aa084。
// 名称：FUN_418ab90c
// 地址：0x418ab90c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab90c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_418ab8d8();
  FUN_418a9248(&uStack_20,param_1,param_3);
  FUN_418aa084(param_1,param_2,&uStack_20);
  return;
}
