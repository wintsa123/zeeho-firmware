// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::QMutex，读写参数对象字段，返回处理结果。
// 名称：FUN_41574ee0
// 地址：0x41574ee0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_41574ee0(QMutex *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QMutex::QMutex(param_1,0,param_3,param_4,param_4);
  *(undefined1 **)(param_1 + 4) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 8) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0xc) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QListData::shared_null;
  *(undefined4 *)(param_1 + 0x18) = 0x41575001;
  return param_1;
}
