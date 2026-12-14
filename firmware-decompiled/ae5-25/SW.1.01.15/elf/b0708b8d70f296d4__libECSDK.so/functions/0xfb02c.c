// 功能：实现 releaseThread：清理、释放相关资源或注销对象；调用 CarbitECSDK::DataService::releaseThread、DataMemoryBarrier、std::condition_variable::notify_all、std::thread::join、std::terminate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：releaseThread
// 地址：0xfb02c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::releaseThread() */

void __thiscall CarbitECSDK::DataService::releaseThread(DataService *this)

{
  int *piVar1;

  DataMemoryBarrier(0x1b);
  this[0x38] = (DataService)0x0;
  DataMemoryBarrier(0x1b);
  std::condition_variable::notify_all((condition_variable *)(this + 0x70));
  std::condition_variable::notify_all((condition_variable *)(this + 0xa0));
  if (*(thread **)(this + 0x3c) != (thread *)0x0) {
    std::thread::join(*(thread **)(this + 0x3c));
    piVar1 = *(int **)(this + 0x3c);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar1);
    }
    *(undefined4 *)(this + 0x3c) = 0;
  }
  return;
}
