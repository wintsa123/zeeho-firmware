// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5044、FUN_418a9328，返回处理结果。
// 名称：FUN_418b5096
// 地址：0x418b5096
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418b5096(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  FUN_418b5044(&uStack_18);
  FUN_418a9328(param_1,param_2,&uStack_18,7);
  return param_1;
}
