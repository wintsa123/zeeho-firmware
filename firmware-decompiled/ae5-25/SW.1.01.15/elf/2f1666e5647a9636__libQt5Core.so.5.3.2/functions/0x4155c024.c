// 功能：由 QProcess::qt_metacall（0x4155c82c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4155c024
// 地址：0x4155c024
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QProcess * FUN_4155c024(QProcess *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QProcess *pQVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puStack_10;

  if (param_2 == 0) {
    puStack_10 = param_4;
    switch(param_3) {
    // 分派至 started。
    case 0:
      pQVar1 = (QProcess *)QProcess::started(param_1,0,param_3,param_4);
      return pQVar1;
    // 完成，转交 finished。
    case 1:
      pQVar1 = (QProcess *)QProcess::finished(param_1,*(int *)param_4[1]);
      return pQVar1;
    // 完成，转交 finished。
    case 2:
      pQVar1 = (QProcess *)
               QProcess::finished(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                                  param_4);
      return pQVar1;
    // 错误，转交 error。
    case 3:
      pQVar1 = (QProcess *)QProcess::error(param_1,*(undefined4 *)param_4[1],param_3,param_4);
      return pQVar1;
    // 通过 Qt 元对象激活信号。
    case 4:
      puStack_10 = (undefined4 *)0x0;
      pQVar1 = (QProcess *)
               QMetaObject::activate
                         ((QObject *)param_1,(QMetaObject *)&QProcess::staticMetaObject,4,
                          &puStack_10);
      return pQVar1;
    // 分派至 readyReadStandardOutput。
    case 5:
      pQVar1 = (QProcess *)QProcess::readyReadStandardOutput(param_1,0,param_3,param_4);
      return pQVar1;
    // 分派至 readyReadStandardError。
    case 6:
      pQVar1 = (QProcess *)QProcess::readyReadStandardError(param_1,0,param_3,param_4);
      return pQVar1;
    // 检查进程私有对象中的两个状态字段。
    case 7:
      pQVar1 = *(QProcess **)(param_1 + 4);
      if (*(int *)(pQVar1 + 0x98) == 0 && *(int *)(pQVar1 + 0x9c) == 0) {
        return pQVar1;
      }
      pQVar1 = (QProcess *)kill(*(int *)(pQVar1 + 0x98),0xf);
      return pQVar1;
    // 分派至 kill。
    case 8:
      pQVar1 = (QProcess *)QProcess::kill(param_1);
      return pQVar1;
    // 调用 FUN_4155be20。
    case 9:
      param_1 = (QProcess *)FUN_4155be20(*(undefined4 *)(param_1 + 4));
      break;
    // 调用 FUN_4155be26。
    case 10:
      param_1 = (QProcess *)FUN_4155be26(*(undefined4 *)(param_1 + 4));
      break;
    // 调用 FUN_4155bf08。
    case 0xb:
      param_1 = (QProcess *)FUN_4155bf08(*(undefined4 *)(param_1 + 4));
      break;
    // 调用 FUN_4155acee。
    case 0xc:
      param_1 = (QProcess *)FUN_4155acee(*(undefined4 *)(param_1 + 4));
      break;
    // 调用 FUN_4155be2c。
    case 0xd:
      param_1 = (QProcess *)FUN_4155be2c(*(undefined4 *)(param_1 + 4));
      break;
    // 返回对象偏移 4 处的指针。
    case 0xe:
      return *(QProcess **)(param_1 + 4);
    default:
      goto switchD_4155c034_default;
    }
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = (char)param_1;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QProcess::started) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QProcess::finished) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QProcess::finished) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == QProcess::error) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == QProcess::stateChanged) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == QProcess::readyReadStandardOutput) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    param_1 = (QProcess *)*puVar3;
    if ((param_1 == (QProcess *)QProcess::readyReadStandardError) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
  }
switchD_4155c034_default:
  return param_1;
}
