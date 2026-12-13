// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、QtPrivate::RefCount::deref 的调用。
// 名称：getDefault
// 地址：0x4212c2d8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefault::getDefault(QHash<QString, QVariant>&) */

void DataDefault::getDefault(QHash *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = DataDefaultPrivate::gDefSetting;
  if (DataDefaultPrivate::gDefSetting != *(int *)param_1) {
    QtPrivate::RefCount::ref((RefCount *)(DataDefaultPrivate::gDefSetting + 8));
    iVar4 = QtPrivate::RefCount::deref((RefCount *)(*(int *)param_1 + 8));
    if (iVar4 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)param_1);
    }
    bVar1 = *(byte *)(iVar3 + 0x20);
    *(int *)param_1 = iVar3;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar2 = QHashData::detach_helper
                        (*(_func_void_Node_ptr_void_ptr **)param_1,
                         QHash<QString,QVariant>::duplicateNode,
                         (int)QHash<QString,QVariant>::deleteNode2,0x20);
      iVar3 = QtPrivate::RefCount::deref((RefCount *)(*(int *)param_1 + 8));
      if (iVar3 == 0) {
        QHashData::free_helper(*(_func_void_Node_ptr **)param_1);
      }
      *(undefined4 *)param_1 = uVar2;
      return;
    }
  }
  return;
}
