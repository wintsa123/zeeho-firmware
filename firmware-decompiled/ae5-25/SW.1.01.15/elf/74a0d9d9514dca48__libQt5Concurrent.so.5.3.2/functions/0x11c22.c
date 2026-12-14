// 功能：实现 threadExit：处理相关业务逻辑；调用 QtConcurrent::ThreadEngineBase::threadExit、FUN_00011b88，根据条件分支处理，返回处理结果。
// 名称：threadExit
// 地址：0x11c22
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::threadExit() */

void __thiscall QtConcurrent::ThreadEngineBase::threadExit(ThreadEngineBase *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 8);
  iVar1 = FUN_00011b88(this + 0x10);
  if ((iVar1 == 0) && (iVar2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00011c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x20))(this);
    return;
  }
  return;
}
