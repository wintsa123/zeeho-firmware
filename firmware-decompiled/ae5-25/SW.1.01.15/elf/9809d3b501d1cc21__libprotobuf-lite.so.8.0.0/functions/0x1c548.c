// 功能：实现 GoogleOnceInitImpl：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::GoogleOnceInitImpl、sched_yield，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GoogleOnceInitImpl
// 地址：0x1c548
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::GoogleOnceInitImpl(int*, google::protobuf::Closure*) */

void google::protobuf::GoogleOnceInitImpl(int *param_1,Closure *param_2)

{
  Closure CVar1;
  int iVar2;

  iVar2 = *param_1;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar2 != 2) {
    do {
      iVar2 = (*internal::pLinuxKernelCmpxchg)(0,1,param_1);
      if (iVar2 == 0) {
        if (*(code **)(*(int *)param_2 + 8) == internal::FunctionClosure0::Run) {
          CVar1 = param_2[8];
          (**(code **)(param_2 + 4))();
          if (CVar1 != (Closure)0x0) {
            (**(code **)(*(int *)param_2 + 4))(param_2);
          }
        }
        else {
          (**(code **)(*(int *)param_2 + 8))(param_2);
        }
        (*internal::pLinuxKernelMemoryBarrier)();
        *param_1 = 2;
        return;
      }
    } while (*param_1 == 0);
    if (*param_1 == 1) {
      do {
        sched_yield();
        iVar2 = *param_1;
        (*internal::pLinuxKernelMemoryBarrier)();
      } while (iVar2 == 1);
      return;
    }
  }
  return;
}
