// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::ownerId、QFileInfo::groupId、QFileInfo::permissions、QFileInfo::lastModified、QFileInfo::isDir，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41573038
// 地址：0x41573038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41573038(undefined4 *param_1,QFileInfo *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puStack_20;
  QFileInfo *pQStack_1c;
  undefined4 uStack_18;

  puStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uVar1 = QFileInfo::ownerId(param_2);
  *param_1 = uVar1;
  uVar1 = QFileInfo::groupId(param_2);
  param_1[1] = uVar1;
  uVar1 = QFileInfo::permissions(param_2);
  param_1[2] = uVar1;
  QFileInfo::lastModified();
  param_1[4] = QListData::shared_null;
  iVar2 = QFileInfo::isDir(param_2);
  if (iVar2 != 0) {
    QFileInfo::absoluteDir();
    QDir::entryList(&puStack_20,(QDir *)&pQStack_1c,7,0xffffffff);
    FUN_41552960(param_1 + 4,&puStack_20);
    FUN_414dac86(&puStack_20);
    QDir::~QDir((QDir *)&pQStack_1c);
  }
  return param_1;
}
