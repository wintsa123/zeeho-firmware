// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 block、CarbitECSDK::ECHandler::start、pthread_mutex_lock、std::__throw_system_error、ECLoop::startLoop，根据条件分支处理，返回处理结果。
// 名称：start
// 地址：0x181d88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00181dd6) */
/* CarbitECSDK::ECHandler::start() */

void __thiscall CarbitECSDK::ECHandler::start(ECHandler *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = (pthread_mutex_t *)(this + 0x54);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xc0] == (ECHandler)0x0) {
    ECLoop::startLoop((ECLoop *)this);
    this[0xc0] = (ECHandler)0x1;
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return;
}
