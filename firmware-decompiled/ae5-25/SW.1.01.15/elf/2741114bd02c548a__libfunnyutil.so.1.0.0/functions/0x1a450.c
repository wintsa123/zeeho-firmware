// 功能：实现 resumePlay：处理相关业务逻辑；调用 QFunnyPlayerSessionPrivate::resumePlay、QMessageLogger::debug、s，使用字符串 "V/FPSession %s(%d) called"，返回处理结果。
// 名称：resumePlay
// 地址：0x1a450
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::resumePlay(long long, long long) */

void QFunnyPlayerSessionPrivate::resumePlay(longlong param_1,longlong param_2)

{
  undefined8 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;

  uStack_20 = CONCAT44(1,(int)param_1);
  uStack_18 = 0x20421000002c6;
  QMessageLogger::debug
            ((char *)&uStack_1c,"V/FPSession %s(%d) called","resumePlay",0x2c6,(int)param_1);
  return;
}
