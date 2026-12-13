// 功能：功能未能确认；可见对 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：Cancel
// 地址：0x3e238
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::Cancel() */

void __thiscall Aws::Transfer::TransferHandle::Cancel(TransferHandle *this)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  TransferHandle aTStack_f8 [24];
  ostringstream aoStack_e0 [200];

  piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e0);
    poVar3 = std::operator<<((ostream *)aoStack_e0,"Transfer handle ID [");
    GetId_abi_cxx11_(aTStack_f8);
    poVar3 = std::operator<<(poVar3,(string *)aTStack_f8);
    std::operator<<(poVar3,"] Cancelling transfer.");
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",aoStack_e0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
  }
  DataMemoryBarrier(0x1b);
  this[0x1f0] = (TransferHandle)0x1;
  DataMemoryBarrier(0x1b);
  return;
}
