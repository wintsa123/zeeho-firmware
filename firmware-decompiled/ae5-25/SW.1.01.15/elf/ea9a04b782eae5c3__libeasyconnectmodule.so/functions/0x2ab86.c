// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x2ab86
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002ab8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 4))();
  return;
}
