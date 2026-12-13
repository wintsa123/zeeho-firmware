// 功能：thread：启动线程。
// 名称：_M_start_thread
// 地址：0x41cbb464
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbb4f6) */
/* std::thread::_M_start_thread(std::shared_ptr<std::thread::_Impl_base>) */

void __thiscall std::thread::_M_start_thread(thread *this,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_18;
  int *local_14;

  local_18 = *param_2;
  local_14 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  _M_start_thread(this,&local_18);
  piVar2 = local_14;
  if (local_14 != (int *)0x0) {
    piVar5 = local_14 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      if (*(code **)(*local_14 + 8) !=
          _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_14 + 8))(local_14);
      }
      piVar5 = piVar2 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        pcVar3 = *(code **)(*piVar2 + 0xc);
        if (pcVar3 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        else {
          (*pcVar3)(piVar2);
        }
      }
    }
  }
  return;
}
