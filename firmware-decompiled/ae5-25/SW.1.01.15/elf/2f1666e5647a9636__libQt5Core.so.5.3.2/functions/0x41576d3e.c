// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41577594、QFileInfo::QFileInfo、FUN_41552d6e、QFileInfo::~QFileInfo、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_41576d3e
// 地址：0x41576d3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41576d3e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puStack_18;
  undefined4 uStack_14;

  *param_1 = QListData::shared_null;
  puStack_18 = param_1;
  uStack_14 = param_2;
  FUN_41577594((QString *)&puStack_18);
  QFileInfo::QFileInfo((QFileInfo *)&uStack_14,(QString *)&puStack_18);
  FUN_41552d6e(param_1,(QFileInfo *)&uStack_14);
  QFileInfo::~QFileInfo((QFileInfo *)&uStack_14);
  FUN_414d7bdc((QString *)&puStack_18);
  return param_1;
}
