// 功能：构造 Condition 对象。
// 名称：Condition
// 地址：0x13984
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Condition::Condition() */

Condition * __thiscall XOSAL::Condition::Condition(Condition *this)

{
  pthread_cond_t *__cond;

  __cond = calloc(0x30,1);
  *(_struct_16 **)this = &__cond->__data;
  if (__cond == (pthread_cond_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Condition.cpp","Condition",0x1e,
             "NULL != mCond\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pthread_cond_init(__cond,(pthread_condattr_t *)0x0);
  return this;
}
