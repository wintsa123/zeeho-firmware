// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QIcon::pixmap。
// 名称：FUN_418a79be
// 地址：0x418a79be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418a79be(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_3;
  QIcon::pixmap(param_1,param_2,&local_10,param_4,param_5,param_2);
  return param_1;
}
