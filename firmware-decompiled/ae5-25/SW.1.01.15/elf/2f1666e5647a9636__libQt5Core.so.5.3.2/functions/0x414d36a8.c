// 功能：功能未能确认。
// 名称：qBadAlloc
// 地址：0x414d36a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qBadAlloc() */

void processEntry qBadAlloc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = pthread_cond_timedwait;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc,&std::bad_alloc::typeinfo,
              std::bad_alloc::~bad_alloc,&std::bad_alloc::typeinfo);
}
