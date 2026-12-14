// 功能：实现 freeParameter：清理、释放相关资源或注销对象；调用 XOSAL::RemoteCall::freeParameter、Parameter::memory、memset、XOSAL::Mutex::unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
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
