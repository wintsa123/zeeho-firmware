// 功能：实现 delteThread：处理相关业务逻辑；调用 block、CarbitECSDK::OTAManager::delteThread、pthread_self、std::thread::detach、std::thread::join，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：delteThread
// 地址：0x13665c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00136692) */
/* CarbitECSDK::OTAManager::delteThread(std::thread*&) */

void __thiscall CarbitECSDK::OTAManager::delteThread(OTAManager *this,thread **param_1)

{
  pthread_t pVar1;
  thread *ptVar2;
  pthread_t pVar3;

  if (*param_1 == (thread *)0x0) {
    return;
  }
  pVar3 = *(pthread_t *)*param_1;
  pVar1 = pthread_self();
  if (pVar1 == pVar3) {
    std::thread::detach(*param_1);
  }
  else {
    std::thread::join(*param_1);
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
