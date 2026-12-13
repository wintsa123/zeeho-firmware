// 功能：TransCaller：销毁 Callee。
// 名称：destroyCallee
// 地址：0x15948
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::destroyCallee(void*, unsigned char*, int, bool) */

void TransCaller::destroyCallee(void *param_1,uchar *param_2,int param_3,bool param_4)

{
  int iVar1;
  CalleeInfo_t *local_18;
  int local_14;

  local_18 = *(CalleeInfo_t **)(param_3 + 0x10);
  XOSAL::Mutex::lock();
  std::__cxx11::list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>>::remove
            ((list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *)
             ((int)param_1 + 0x14),&local_18);
  XOSAL::Mutex::unlock();
  (**(code **)(**(int **)((int)param_1 + 8) + 0x10))
            (*(int **)((int)param_1 + 8),*(undefined4 *)local_18);
  if (*(int **)(local_18 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(local_18 + 4) + 4))();
  }
  if ((*(int *)(local_18 + 8) == 0) &&
     (local_14 = *(int *)(local_18 + 8),
     iVar1 = XOSAL::Listener::response(*(void **)((int)param_1 + 4),param_2,(int)&local_14),
     iVar1 < 1)) {
    LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","destroyCallee",0xb4,
             "mListener->response failed\n");
  }
  XOSAL::Listener::closeClient(*(void **)((int)param_1 + 4));
  if (local_18 != (CalleeInfo_t *)0x0) {
    operator_delete(local_18,0x10);
  }
  return;
}
