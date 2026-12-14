// 功能：DataDefault::getDefault：把输出 QHash 指向全局默认配置 gDefSetting；若原哈希不同则先 ref 默认数据、deref 并可能释放原数据，赋值后若默认数据仍被共享(标志位未置独占)则用 duplicateNode/deleteNode2 调 detach_helper 复制一份独立副本。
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
