// 功能：功能未能确认；函数体调用了 FUN_00011b88。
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
