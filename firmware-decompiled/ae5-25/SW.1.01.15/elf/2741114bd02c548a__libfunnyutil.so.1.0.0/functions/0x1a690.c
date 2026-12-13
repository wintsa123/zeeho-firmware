// 功能：读取 QFunnyPlayerSessionPrivate 的时长。
// 名称：duration
// 地址：0x1a690
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::duration() const */

undefined8 __thiscall QFunnyPlayerSessionPrivate::duration(QFunnyPlayerSessionPrivate *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char local_1c [8];
  char *local_14;

  if (*(int *)(this + 0x1c) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x1e';
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "qfunnyplayersession.cpp";
    QMessageLogger::debug(local_1c,"D/FPSession %s(%d):mFilePlayer is null","duration",0x31e,this);
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x38);
    uVar2 = *(undefined4 *)(this + 0x3c);
  }
  return CONCAT44(uVar2,uVar1);
}
