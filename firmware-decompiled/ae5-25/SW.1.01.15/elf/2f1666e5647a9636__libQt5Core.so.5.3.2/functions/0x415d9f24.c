// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::readyRead、QIODevice::bytesWritten、QIODevice::aboutToClose、QIODevice::readChannelFinished，按多分支选择处理路径。
// 名称：FUN_415d9f24
// 地址：0x415d9f24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d9f24(QIODevice *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QIODevice::readyRead(param_1);
      return;
    case 1:
      QIODevice::bytesWritten(ZEXT48(param_1));
      return;
    case 2:
      QIODevice::aboutToClose(param_1);
      return;
    case 3:
      QIODevice::readChannelFinished(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QIODevice::readyRead) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QIODevice::bytesWritten) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QIODevice::aboutToClose) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == QIODevice::readChannelFinished) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
