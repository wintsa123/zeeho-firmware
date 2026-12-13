// 功能：功能未能确认；可见对 ABuffer::ABuffer、memcpy 的调用。
// 名称：push
// 地址：0x41bb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041c2e) */
/* WARNING: Removing unreachable block (ram,0x00041c68) */
/* WARNING: Removing unreachable block (ram,0x00041c6e) */
/* WARNING: Removing unreachable block (ram,0x00041c7a) */
/* ECSDKFrameWork::ECAudioDataArray::push(char const*, int) */

undefined4 __thiscall
ECSDKFrameWork::ECAudioDataArray::push(ECAudioDataArray *this,char *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_20;
  int *local_1c;

  local_20 = 0;
  local_1c = (int *)0x0;
  piVar2 = operator_new(0x14);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a17a0;
  ABuffer::ABuffer((ABuffer *)(piVar2 + 3),param_2);
  local_1c = piVar2;
  local_20 = (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_20 + 4),param_1,param_2);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 == *(int **)(this + 0x20)) {
    std::vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>>::
    _M_realloc_insert<std::shared_ptr<ABuffer>const&>
              ((vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>> *)
               (this + 0x18),piVar2,&local_20);
  }
  else {
    if (piVar2 != (int *)0x0) {
      *piVar2 = local_20;
      piVar2[1] = (int)local_1c;
      if (local_1c != (int *)0x0) {
        piVar2 = local_1c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
        DataMemoryBarrier(0x1b);
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 8;
        goto LAB_00041c38;
      }
    }
    *(int **)(this + 0x1c) = piVar2 + 2;
  }
LAB_00041c38:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  piVar2 = local_1c;
  if (local_1c != (int *)0x0) {
    piVar4 = local_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_1c + 8))(local_1c);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 1;
}
