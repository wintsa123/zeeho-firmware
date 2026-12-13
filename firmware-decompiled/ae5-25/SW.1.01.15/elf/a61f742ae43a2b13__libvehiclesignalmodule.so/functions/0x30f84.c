// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：SetServiceSpecificParameters
// 地址：0x30f84
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030fca) */
/* Aws::AmazonWebServiceRequest::SetServiceSpecificParameters(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) const */

void __thiscall
Aws::AmazonWebServiceRequest::SetServiceSpecificParameters
          (AmazonWebServiceRequest *this,shared_ptr *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)param_1;
  if (iVar3 != *(int *)(this + 0x80)) {
    if (iVar3 != 0) {
      piVar2 = (int *)(iVar3 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0x1b);
    }
    if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x80) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x80));
    }
    *(int *)(this + 0x80) = iVar3;
  }
  return;
}
