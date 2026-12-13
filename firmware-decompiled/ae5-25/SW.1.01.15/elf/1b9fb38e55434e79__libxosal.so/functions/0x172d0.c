// 功能：构造 Thread 对象。
// 名称：Thread
// 地址：0x172d0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::Thread(void*) */

Thread * __thiscall XOSAL::Thread::Thread(Thread *this,void *param_1)

{
  void *pvVar1;
  Mutex *this_00;
  Condition *this_01;

  *(undefined **)this = &DAT_00029ec8;
  pvVar1 = calloc(0x24,1);
  if (pvVar1 == (void *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Thread.cpp","Thread",0x44,"NULL != priv\n"
            );
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(void **)((int)pvVar1 + 0x1c) = param_1;
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  *(undefined4 *)((int)pvVar1 + 0x20) = 0;
  this_00 = operator_new(4);
  Mutex::Mutex(this_00);
  *(Mutex **)((int)pvVar1 + 4) = this_00;
  this_01 = operator_new(4);
  Condition::Condition(this_01);
  *(Condition **)((int)pvVar1 + 8) = this_01;
  *(void **)(this + 4) = pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x14) = 1;
  *(undefined4 *)((int)pvVar1 + 0x18) = 99;
  return this;
}
