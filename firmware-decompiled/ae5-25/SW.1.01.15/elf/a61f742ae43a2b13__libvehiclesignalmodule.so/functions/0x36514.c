// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Transfer::TransferManager,void>
// 地址：0x36514
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Transfer::TransferManager,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Transfer::TransferManager,
   void>(std::__weak_ptr<Aws::Transfer::TransferManager, (__gnu_cxx::_Lock_policy)2> const&) */

void std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
     __shared_ptr<Aws::Transfer::TransferManager,void>(__weak_ptr *param_1)

{
  bool bVar1;
  undefined4 *in_r1;
  int *in_r2;
  int iVar2;
  int iVar3;

  iVar2 = in_r1[1];
  *(int *)(param_1 + 4) = iVar2;
  iVar3 = 0;
  if (iVar2 == 0) goto LAB_00036522;
  in_r2 = (int *)(iVar2 + 4);
  iVar3 = *(int *)(iVar2 + 4);
  do {
    iVar2 = iVar3;
    if (iVar3 == 0) {
LAB_00036522:
      param_1 = (__weak_ptr *)__throw_bad_weak_ptr();
      iVar2 = iVar3;
    }
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(in_r2);
    iVar3 = *in_r2;
    bVar1 = false;
    if (iVar3 == iVar2) {
      bVar1 = (bool)hasExclusiveAccess(in_r2);
      if (bVar1) {
        *in_r2 = iVar2 + 1;
      }
      DataMemoryBarrier(0x1b);
    }
  } while (!bVar1);
  *(undefined4 *)param_1 = *in_r1;
  return;
}
