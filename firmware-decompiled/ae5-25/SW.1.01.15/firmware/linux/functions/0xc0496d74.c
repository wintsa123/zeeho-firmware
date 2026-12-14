// 功能：准备 exec 凭据：mutex_lock_interruptible 获取 cred_guard_mutex，调用 prepare_exec_creds 分配新 creds，失败解锁并返回错误
// 名称：prepare_bprm_creds
// 地址：0xc0496d74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prepare_bprm_creds(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  iVar1 = mutex_lock_interruptible
                    (*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x338) +
                     0x298);
  if (iVar1 == 0) {
    iVar1 = prepare_exec_creds();
    *(int *)(param_1 + 0x9c) = iVar1;
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
      mutex_unlock(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x338) +
                   0x298);
    }
  }
  else {
    uVar2 = 0xfffffdff;
  }
  return uVar2;
}
