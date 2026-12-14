// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、QByteArray::toInt、FUN_414d7bbc，操作全局量 DAT_4178d0f4，根据条件分支处理，返回处理结果。
// 名称：FUN_4159633c
// 地址：0x4159633c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4159633c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_c;

  if (DAT_4178d0f4 == -1) {
    uStack_c = param_2;
    qgetenv((char *)&uStack_c);
    DAT_4178d0f4 = QByteArray::toInt((QByteArray *)&uStack_c,(bool *)0x0,10);
    FUN_414d7bbc((QByteArray *)&uStack_c);
  }
  return DAT_4178d0f4 != 0;
}
