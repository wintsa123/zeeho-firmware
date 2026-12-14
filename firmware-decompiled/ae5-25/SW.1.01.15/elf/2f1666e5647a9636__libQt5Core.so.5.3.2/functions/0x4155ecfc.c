// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCodec::codecForLocale、QString::toLatin1_helper、FUN_415126f8、QString::clear、QIODevice::write，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155ecfc
// 地址：0x4155ecfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155ecfc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QFileDevice *this;
  int *piVar3;
  longlong lVar4;
  int local_24 [2];

  if ((((param_1[4] == 0) && (*param_1 != 0)) && (param_1[0x25] == 0)) &&
     (*(int *)(param_1[0x17] + 4) != 0)) {
    if (param_1[7] == 0) {
      iVar1 = QTextCodec::codecForLocale();
      param_1[7] = iVar1;
    }
    piVar3 = (int *)param_1[7];
    if (piVar3 == (int *)0x0) {
      QString::toLatin1_helper((QString *)local_24,(QString *)(param_1 + 0x17));
    }
    else {
      uVar2 = FUN_415126f8((QString *)(param_1 + 0x17));
      (**(code **)(*piVar3 + 0x10))
                ((QString *)local_24,piVar3,uVar2,*(undefined4 *)(param_1[0x17] + 4),param_1 + 0xf);
    }
    QString::clear();
    lVar4 = QIODevice::write((char *)*param_1,(longlong)*(int *)(local_24[0] + 4));
    if ((((int)((ulonglong)lVar4 >> 0x20) < (int)(uint)((int)lVar4 == 0)) ||
        ((this = (QFileDevice *)
                 QMetaObject::cast((QMetaObject *)&QFileDevice::staticMetaObject,(QObject *)*param_1
                                  ), this != (QFileDevice *)0x0 &&
         (iVar1 = QFileDevice::flush(this), iVar1 == 0)))) || (lVar4 != *(int *)(local_24[0] + 4)))
    {
      param_1[0x25] = 3;
    }
    FUN_414d7bbc((QString *)local_24);
  }
  return;
}
