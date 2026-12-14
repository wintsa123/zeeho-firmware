// 功能：实现 postPXCNotify：设置、写入或发送数据；调用 block、CarbitECSDK::OTAManager::postPXCNotify、pthread_mutex_lock、std::__throw_system_error、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：postPXCNotify
// 地址：0x13866c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001386f4) */
/* WARNING: Removing unreachable block (ram,0x00138730) */
/* WARNING: Removing unreachable block (ram,0x00138738) */
/* WARNING: Removing unreachable block (ram,0x00138724) */
/* CarbitECSDK::OTAManager::postPXCNotify(std::__cxx11::list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > >&) */

void __thiscall CarbitECSDK::OTAManager::postPXCNotify(OTAManager *this,list *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  _List_node_base *this_00;
  int *piVar3;
  list *plVar4;

  if (param_1 != *(list **)param_1) {
    __mutex = (pthread_mutex_t *)(this + 0x204);
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    plVar4 = *(list **)param_1;
    if (plVar4 != param_1) {
      do {
        this_00 = operator_new(0x10);
        iVar2 = *(int *)(plVar4 + 0xc);
        *(undefined4 *)(this_00 + 8) = *(undefined4 *)(plVar4 + 8);
        *(int *)(this_00 + 0xc) = iVar2;
        if (iVar2 != 0) {
          piVar3 = (int *)(iVar2 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0x1b);
        }
        std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x1f8));
        plVar4 = *(list **)plVar4;
        *(int *)(this + 0x200) = *(int *)(this + 0x200) + 1;
      } while (param_1 != plVar4);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_all((condition_variable *)(this + 0x220));
  }
  return;
}
