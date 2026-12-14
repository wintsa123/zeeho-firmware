// 功能：实现 ReleaseLockShared：清理、释放相关资源或注销对象；调用 webrtc::RWLockWrapperGeneric::ReleaseLockShared，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ReleaseLockShared
// 地址：0x3b572
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapperGeneric::ReleaseLockShared() */

void __thiscall webrtc::RWLockWrapperGeneric::ReleaseLockShared(RWLockWrapperGeneric *this)

{
  int iVar1;

  (**(code **)(**(int **)(this + 4) + 8))();
  iVar1 = *(int *)(this + 0x10);
  *(int *)(this + 0x10) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (0 < *(int *)(this + 0x1c))) {
    (**(code **)(**(int **)(this + 0xc) + 0x10))();
  }
                    /* WARNING: Could not recover jumptable at 0x0003b59e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
