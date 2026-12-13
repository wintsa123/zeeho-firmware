// 功能：构造 TransNotifier 对象。
// 名称：TransNotifier
// 地址：0x15e28
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransNotifier::TransNotifier(void*, XOSAL::Listener*) */

TransNotifier * __thiscall
TransNotifier::TransNotifier(TransNotifier *this,void *param_1,Listener *param_2)

{
  Mutex *this_00;

  *(void **)(this + 4) = param_1;
  *(Listener **)(this + 8) = param_2;
  *(undefined ***)this = &PTR__TransNotifier_00027ed0;
  if (param_1 == (void *)0x0) {
    LogPrint("<4>[xrpc-serve][%s %s %s %d] BUG: ","","src/TransNotifier.cpp","TransNotifier",0x14,
             "NULL != pClient\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_2 == (Listener *)0x0) {
    LogPrint("<4>[xrpc-serve][%s %s %s %d] BUG: ","","src/TransNotifier.cpp","TransNotifier",0x15,
             "NULL != pListener\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  this_00 = operator_new(4);
  XOSAL::Mutex::Mutex(this_00);
  *(Mutex **)(this + 0xc) = this_00;
  return this;
}
