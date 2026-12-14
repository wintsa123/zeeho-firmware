// 功能：实现 releaseThread：清理、释放相关资源或注销对象；调用 CarbitECSDK::ECCustomManager::releaseThread、pthread_self、std::thread::detach、std::thread::join、std::terminate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：releaseThread
// 地址：0x11f4dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomManager::releaseThread(std::thread*&) */

void __thiscall CarbitECSDK::ECCustomManager::releaseThread(ECCustomManager *this,thread **param_1)

{
  pthread_t pVar1;
  thread *ptVar2;

  if (*param_1 == (thread *)0x0) {
    return;
  }
  pVar1 = pthread_self();
  ptVar2 = *param_1;
  if (*(pthread_t *)ptVar2 == pVar1) {
    std::thread::detach(ptVar2);
  }
  else {
    std::thread::join(ptVar2);
  }
  ptVar2 = *param_1;
  if (ptVar2 != (thread *)0x0) {
    if (*(int *)ptVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    operator_delete(ptVar2);
  }
  *param_1 = (thread *)0x0;
  return;
}
