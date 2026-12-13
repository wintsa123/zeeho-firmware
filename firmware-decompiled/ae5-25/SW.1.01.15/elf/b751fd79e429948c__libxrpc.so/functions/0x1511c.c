// 功能：功能未能确认；可见对 Parameter::memory、XOSAL::Mutex::unlock 的调用。
// 名称：freeParameter
// 地址：0x1511c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::freeParameter(Parameter*) */

void __thiscall XOSAL::RemoteCall::freeParameter(RemoteCall *this,Parameter *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x14);
  iVar1 = Parameter::memory(param_1);
  if (iVar2 == iVar1) {
    memset((void *)(*(int *)(this + 0x14) + 0x18),0,0x200);
    XOSAL::Mutex::unlock();
  }
  iVar2 = *(int *)(this + 0x18);
  iVar1 = Parameter::memory(param_1);
  if (iVar2 == iVar1) {
    memset((void *)(*(int *)(this + 0x18) + 8),0,0x200);
  }
  if (param_1 == (Parameter *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00015146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
