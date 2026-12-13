// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QListData::append 的调用。
// 名称：FUN_41552d6e
// 地址：0x41552d6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552d6e(QListData *param_1,QFileInfo *param_2,undefined4 param_3)

{
  QFileInfo *this;
  undefined4 *puVar1;
  QFileInfo *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (**(uint **)param_1 < 2) {
    QFileInfo::QFileInfo((QFileInfo *)&local_14,param_2);
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = local_14;
  }
  else {
    this = (QFileInfo *)FUN_41552ca2(param_1,0x7fffffff,1,**(uint **)param_1,param_1);
    QFileInfo::QFileInfo(this,param_2);
  }
  return;
}
