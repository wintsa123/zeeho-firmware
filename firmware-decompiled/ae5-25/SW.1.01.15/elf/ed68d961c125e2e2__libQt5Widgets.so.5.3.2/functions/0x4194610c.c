// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::QFileInfo、QFileInfo::isRoot、QFileInfo::fileName、QFileInfo::absoluteFilePath、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194610c
// 地址：0x4194610c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194610c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puStack_20;
  undefined4 *local_1c;
  int iStack_18;

  puStack_20 = param_1;
  local_1c = param_2;
  iStack_18 = param_3;
  QFileInfo::QFileInfo((QFileInfo *)&puStack_20,(QFileInfo *)(*(int *)(param_3 + 8) + 4));
  iVar1 = QFileInfo::isRoot();
  if (iVar1 == 0) {
    QFileInfo::fileName();
  }
  else {
    QFileInfo::absoluteFilePath();
    *param_1 = local_1c;
    local_1c = &QArrayData::shared_null;
    FUN_4186e0ca(&local_1c);
  }
  QFileInfo::~QFileInfo((QFileInfo *)&puStack_20);
  return param_1;
}
