// 功能：实现 AcquireLockShared：查询、读取或获取所需数据；调用 webrtc::RWLockWrapperGeneric::AcquireLockShared，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AcquireLockShared
// 地址：0x3b528
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapperGeneric::AcquireLockShared() */

void __thiscall webrtc::RWLockWrapperGeneric::AcquireLockShared(RWLockWrapperGeneric *this)

{
  (**(code **)(**(int **)(this + 4) + 8))();
  if ((this[0x14] != (RWLockWrapperGeneric)0x0) || (0 < *(int *)(this + 0x1c))) {
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
    while ((this[0x14] != (RWLockWrapperGeneric)0x0 || (0 < *(int *)(this + 0x1c)))) {
      (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8),*(undefined4 *)(this + 4));
    }
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
                    /* WARNING: Could not recover jumptable at 0x0003b570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
