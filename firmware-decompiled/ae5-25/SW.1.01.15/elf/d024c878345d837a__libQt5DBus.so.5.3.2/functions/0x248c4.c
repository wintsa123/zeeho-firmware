// 功能：功能未能确认；函数体调用了 FUN_00024890、FUN_00022f08。
// 名称：FUN_000248c4
// 地址：0x248c4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000248c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QTextStream *this;
  undefined4 uStack_14;

  this = (QTextStream *)*param_1;
  uStack_14 = param_2;
  FUN_00024890((QString *)&uStack_14,param_2,0xffffffff,param_4,param_1);
  QTextStream::operator<<(this,(QString *)&uStack_14);
  FUN_00022f08((QString *)&uStack_14);
  FUN_000248b0(param_1);
  return;
}
