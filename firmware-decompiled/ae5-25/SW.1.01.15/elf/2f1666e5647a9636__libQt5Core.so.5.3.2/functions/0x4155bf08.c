// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSocketNotifier::setEnabled、FUN_4155c8c2、FUN_4155c8a4、FUN_41556640、FUN_4157868a，操作全局量 LAB_4155bfde，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155bf08
// 地址：0x4155bf08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4155bf08(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  QSocketNotifier *this;
  int iVar4;
  QIODevice *this_00;
  longlong lVar5;
  QString aQStack_24 [4];

  this_00 = *(QIODevice **)(param_1 + 4);
  if (*(QSocketNotifier **)(param_1 + 0xb0) != (QSocketNotifier *)0x0) {
    QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_1 + 0xb0),false);
  }
  iVar4 = param_1 + 0xb4;
  iVar2 = FUN_4155c8c2(iVar4);
  if (iVar2 != 0) {
    return 0;
  }
  uVar3 = FUN_4155c8a4(iVar4);
  iVar2 = FUN_41556640(iVar4);
  lVar5 = FUN_4157868a(param_1,uVar3,iVar2,iVar2 >> 0x1f);
  if (lVar5 < 0) {
    FUN_4157862a(param_1,param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x8c) = 4;
    QMetaObject::tr((char *)aQStack_24,(char *)&QProcess::staticMetaObject,0x4167db03);
    QIODevice::setErrorString(this_00,aQStack_24);
    FUN_414d7bdc(aQStack_24);
    QProcess::error((QProcess *)this_00,*(undefined4 *)(param_1 + 0x8c));
    return 0;
  }
  if ((lVar5 != 0) && (FUN_41556824(iVar4,(int)lVar5), *(char *)(param_1 + 0xa6) == '\0')) {
    *(undefined1 *)(param_1 + 0xa6) = 1;
    QIODevice::bytesWritten(CONCAT44(extraout_r1,this_00));
    *(undefined1 *)(param_1 + 0xa6) = 0;
  }
  this = *(QSocketNotifier **)(param_1 + 0xb0);
  if (this != (QSocketNotifier *)0x0) {
    iVar2 = FUN_4155c8c2(iVar4);
    if (iVar2 != 0) goto LAB_4155bfde;
    QSocketNotifier::setEnabled(this,true);
  }
  iVar2 = FUN_4155c8c2(iVar4);
  if (iVar2 == 0) {
    return 1;
  }
LAB_4155bfde:
  bVar1 = *(byte *)(param_1 + 0xd4);
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    FUN_4155aaca(param_1);
    return (bVar1 & 7) >> 2;
  }
  return 1;
}
