// 功能：实现 playbackRate：处理相关业务逻辑；调用 QFunnyPlayerSessionPrivate::playbackRate、QMessageLogger::debug、s，使用字符串 "qfunnyplayersession.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：playbackRate
// 地址：0x1a6e4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::playbackRate() const */

float __thiscall QFunnyPlayerSessionPrivate::playbackRate(QFunnyPlayerSessionPrivate *this)

{
  double dVar1;
  float fVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int **)(this + 0x1c) == (int *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '1';
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "qfunnyplayersession.cpp";
    fVar2 = 1.0;
    local_18 = "qreal QFunnyPlayerSessionPrivate::playbackRate() const";
    local_14 = "default";
    QMessageLogger::debug(local_24,"D/FPSession %s(%d):mFilePlayer is null","playbackRate");
  }
  else {
    if (*(int *)(this + 0x2c) - 6U < 4) {
      dVar1 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x40))();
      fVar2 = (float)dVar1;
    }
    else {
      fVar2 = 1.0;
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = ':';
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "qfunnyplayersession.cpp";
    local_18 = "qreal QFunnyPlayerSessionPrivate::playbackRate() const";
    local_14 = "default";
    QMessageLogger::debug
              (local_24,"D/FPSession %s(%d):playbackRate %f","playbackRate",0x33a,(double)fVar2);
  }
  return fVar2;
}
