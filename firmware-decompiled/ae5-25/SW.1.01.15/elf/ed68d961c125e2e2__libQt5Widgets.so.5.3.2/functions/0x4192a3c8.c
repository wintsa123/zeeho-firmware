// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192a35c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192a3c8
// 地址：0x4192a3c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192a3c8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    FUN_4192a35c();
  }
  return param_1;
}
