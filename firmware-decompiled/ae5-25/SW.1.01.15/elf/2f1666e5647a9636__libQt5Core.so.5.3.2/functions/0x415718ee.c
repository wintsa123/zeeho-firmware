// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 lseek64、QFSFileEnginePrivate::seekFdFh、QMessageLogger::warning、QString::fromUtf8_helper、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_415718ee
// 地址：0x415718ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415718ee(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  QTextStream *this;
  int iVar1;
  int *piVar2;
  QAbstractFileEngine *pQVar3;
  __off64_t _Var4;
  QTextStream *local_3c;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pQVar3 = *(QAbstractFileEngine **)(param_1 + 0xc);
  if (((*(int *)(param_1 + 0x5c) == 0) ||
      (iVar1 = (**(code **)(*(int *)pQVar3 + 0x10))(pQVar3), iVar1 != 0)) && (-1 < param_4)) {
    if (*(int *)(param_1 + 0x50) == 0) {
      _Var4 = lseek64(*(int *)(param_1 + 0x58),CONCAT44(param_4,param_3),0);
      if (_Var4 != -1) {
        return 1;
      }
      local_34 = 1;
      uStack_30 = 0x21d;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfsfileengine.cpp"
      ;
      local_28 = "bool QFSFileEnginePrivate::seekFdFh(qint64)";
      local_24 = "default";
      QMessageLogger::warning();
      this = local_3c;
      QString::fromUtf8_helper((char *)aQStack_38,0x4168420c);
      QTextStream::operator<<(this,aQStack_38);
      FUN_414d7bdc(aQStack_38);
      if (local_3c[0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_3c,' ');
      }
      QTextStream::operator<<(local_3c,CONCAT44(param_4,param_3));
      if (local_3c[0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_3c,' ');
      }
      FUN_414fc978(&local_3c);
      __errno_location();
      qt_error_string((int)&local_34);
      QAbstractFileEngine::setError(pQVar3,0xb,&local_34);
    }
    else {
      do {
        iVar1 = fseeko64(*(FILE **)(param_1 + 0x50),CONCAT44(param_4,param_3),0);
        if (iVar1 == 0) {
          return 1;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      qt_error_string((int)&local_34);
      QAbstractFileEngine::setError(pQVar3,1,&local_34);
    }
    FUN_414d7bdc(&local_34);
  }
  return 0;
}
