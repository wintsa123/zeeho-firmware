// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::homePath、QDir::QDir、FUN_000150d4，返回处理结果。
// 名称：FUN_000168da
// 地址：0x168da
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QDir * FUN_000168da(QDir *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QDir::homePath();
  QDir::QDir(param_1,(QString *)&uStack_14);
  FUN_000150d4((QString *)&uStack_14);
  return param_1;
}
