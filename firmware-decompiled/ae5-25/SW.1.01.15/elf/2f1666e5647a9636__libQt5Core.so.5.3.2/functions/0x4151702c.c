// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41516fc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4151702c
// 地址：0x4151702c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4151702c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_41516fc4();
  }
  else {
    *param_1 = QHashData::shared_null;
  }
  return param_1;
}
