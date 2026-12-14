// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QPlatformSharedGraphicsCache::itemsAvailable、QPlatformSharedGraphicsCache::itemsUpdated、FUN_41bc0f8c、FUN_41bc0e04，操作全局量 DAT_0000000c、LAB_41bc0a12，按多分支选择处理路径。
// 名称：FUN_41bc0988
// 地址：0x41bc0988
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc0988(QObject *param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puStack_14;
  undefined4 uStack_10;

  puStack_14 = param_2;
  uStack_10 = param_3;
  if (param_2 == (undefined1 *)0x0) {
    switch(param_3) {
    case 0:
      uStack_10 = param_4[1];
      puStack_14 = (undefined1 *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformSharedGraphicsCache::staticMetaObject,0,
                 &puStack_14);
      return;
    case 1:
      QPlatformSharedGraphicsCache::itemsAvailable
                ((QPlatformSharedGraphicsCache *)param_1,(QByteArray *)param_4[1],
                 *(void **)param_4[2],(QVector *)param_4[3],(QVector *)param_4[4]);
      return;
    case 2:
      uStack_10 = param_4[1];
      puStack_14 = (undefined1 *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformSharedGraphicsCache::staticMetaObject,2,
                 &puStack_14);
      return;
    case 3:
      QPlatformSharedGraphicsCache::itemsUpdated
                ((QPlatformSharedGraphicsCache *)param_1,(QByteArray *)param_4[1],
                 *(void **)param_4[2],(QVector *)param_4[3],(QVector *)param_4[4]);
      return;
    default:
      return;
    }
  }
  if (param_2 != &DAT_0000000c) {
    if (param_2 != (undefined1 *)0xa) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QPlatformSharedGraphicsCache::itemsMissing) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == QPlatformSharedGraphicsCache::itemsAvailable) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar2 == QPlatformSharedGraphicsCache::itemsInvalidated) && (puVar2[1] == 0)) {
      *puVar3 = 2;
    }
    if ((code *)*puVar2 != QPlatformSharedGraphicsCache::itemsUpdated) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar3 = 3;
      return;
    }
    return;
  }
  puVar3 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
  case 2:
    if (*(int *)param_4[1] != 1) goto switchD_41bc09ea_default;
    break;
  case 1:
  case 3:
    if (*(int *)param_4[1] != 2) {
      if (*(int *)param_4[1] != 3) goto switchD_41bc09ea_default;
      uVar1 = FUN_41bc0f8c();
      goto LAB_41bc0a12;
    }
    break;
  default:
switchD_41bc09ea_default:
    *puVar3 = 0xffffffff;
    return;
  }
  uVar1 = FUN_41bc0e04();
LAB_41bc0a12:
  *puVar3 = uVar1;
  return;
}
