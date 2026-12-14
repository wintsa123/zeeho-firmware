// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414f54e2、FUN_414d7bdc、FUN_414f557e。
// 名称：FUN_414f55f2
// 地址：0x414f55f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f55f2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QTextStream *this;
  undefined4 uStack_14;

  this = (QTextStream *)*param_1;
  uStack_14 = param_2;
  FUN_414f54e2((QString *)&uStack_14,param_2,0xffffffff,param_4,param_1);
  QTextStream::operator<<(this,(QString *)&uStack_14);
  FUN_414d7bdc((QString *)&uStack_14);
  FUN_414f557e(param_1);
  return;
}
