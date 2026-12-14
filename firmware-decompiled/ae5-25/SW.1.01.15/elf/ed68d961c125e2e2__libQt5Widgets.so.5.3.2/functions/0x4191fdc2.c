// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191fd28、FUN_4191c26a、FUN_4191c0a2、QString::localeAwareCompare、FUN_4186e0ca，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_4191fdc2
// 地址：0x4191fdc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4191fdc2(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;

  puStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  switch(*param_1) {
  case 0:
    uVar3 = FUN_4191fd28(param_2);
    uVar1 = FUN_4191fd28(param_3);
    if (uVar3 != uVar1) {
      return uVar3;
    }
    break;
  case 1:
    uVar3 = FUN_4191fd28(param_2);
    uVar1 = FUN_4191fd28(param_3);
    if (uVar3 != uVar1) {
      return uVar3;
    }
    lVar4 = FUN_4191c26a(param_2 + 0x18);
    lVar5 = FUN_4191c26a(param_3 + 0x18);
    if (lVar4 != lVar5) {
      return ((int)((ulonglong)lVar4 >> 0x20) - (int)((ulonglong)lVar5 >> 0x20)) -
             (uint)((uint)lVar4 < (uint)lVar5) >> 0x1f;
    }
    break;
  case 2:
    FUN_4191c0a2(&puStack_28,*(undefined4 *)(param_2 + 0x18));
    FUN_4191c0a2(&iStack_24,*(undefined4 *)(param_3 + 0x18));
    uVar3 = QString::localeAwareCompare((QString *)&puStack_28);
    FUN_4186e0ca(&iStack_24);
    FUN_4186e0ca(&puStack_28);
    if (uVar3 != 0) {
      return uVar3 >> 0x1f;
    }
    break;
  case 3:
    FUN_4191be80(&puStack_28,*(undefined4 *)(param_2 + 0x18));
    FUN_4191be80((QDateTime *)&iStack_24,*(undefined4 *)(param_3 + 0x18));
    iVar2 = QDateTime::operator==((QDateTime *)&puStack_28,(QDateTime *)&iStack_24);
    QDateTime::~QDateTime((QDateTime *)&iStack_24);
    QDateTime::~QDateTime((QDateTime *)&puStack_28);
    if (iVar2 == 0) {
      FUN_4191be80(&puStack_28,*(undefined4 *)(param_2 + 0x18));
      FUN_4191be80((QDateTime *)&iStack_24,*(undefined4 *)(param_3 + 0x18));
      uVar3 = QDateTime::operator<((QDateTime *)&puStack_28,(QDateTime *)&iStack_24);
      QDateTime::~QDateTime((QDateTime *)&iStack_24);
      QDateTime::~QDateTime((QDateTime *)&puStack_28);
      return uVar3;
    }
    break;
  default:
    return 0;
  }
  uVar3 = FUN_4191c642(param_2,param_3,0);
  return uVar3 >> 0x1f;
}
