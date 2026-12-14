// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_qFindChildren_helper、FUN_4186e0ca、FUN_418c016c、QAbstractButton::autoExclusive、QAbstractButton::group，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418bf1c6
// 地址：0x418bf1c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418bf1c6(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QAbstractButton *this;
  undefined4 *local_20;
  undefined4 *local_1c;

  if (*(int *)(param_2 + 0x114) == 0) {
    local_1c = &QArrayData::shared_null;
    local_20 = &QListData::shared_null;
    qt_qFindChildren_helper
              (*(undefined4 *)(param_2 + 8),&local_1c,&QAbstractButton::staticMetaObject,&local_20,1
              );
    FUN_4186e0ca(&local_1c);
    if ((int)((uint)*(byte *)(param_2 + 0x110) << 0x1c) < 0) {
      iVar3 = local_20[3] - local_20[2];
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        puVar1 = (undefined4 *)FUN_418c016c(&local_20,iVar3);
        this = (QAbstractButton *)*puVar1;
        iVar2 = QAbstractButton::autoExclusive(this);
        if (((iVar2 == 0) || (iVar2 = QAbstractButton::group(this), iVar2 != 0)) &&
           (iVar3 < (int)(local_20[3] - local_20[2]))) {
          FUN_418c0444(&local_20);
          QListData::remove((int)&local_20);
        }
      }
    }
    puVar1 = local_20;
    local_20 = &QListData::shared_null;
    *param_1 = puVar1;
    FUN_418c0236(&local_20);
  }
  else {
    FUN_418c0192(param_1,*(int *)(*(int *)(param_2 + 0x114) + 4) + 0x40);
  }
  return param_1;
}
