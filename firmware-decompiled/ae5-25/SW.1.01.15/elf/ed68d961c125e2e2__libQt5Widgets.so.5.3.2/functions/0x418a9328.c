// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a928a、FUN_41876a52，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a9328
// 地址：0x418a9328
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418a9328(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [16];

  local_30 = 0;
  uStack_2c = 0;
  local_28 = *param_3 + -1;
  local_24 = param_3[1] + -1;
  FUN_418a928a(auStack_20,param_2,&local_30);
  FUN_41876a52(param_1,auStack_20);
  if (*param_3 < 0) {
    *param_1 = 0xffffffff;
  }
  if (param_3[1] < 0) {
    param_1[1] = 0xffffffff;
  }
  return param_1;
}
