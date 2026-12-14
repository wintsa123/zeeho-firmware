// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0003e3f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003e434
// 地址：0x3e434
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003e434(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    FUN_0003e3f4();
  }
  return param_1;
}
