// 功能：为新的 pty 分配 devpts 索引：ida_pre_get 预分配后加锁 ida_get_new_above（从 0 起），失败重试，错误回滚并解锁。
// 名称：devpts_new_index
// 地址：0xc04d1ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int devpts_new_index(int param_1)

{
  int iVar1;
  int aiStack_24 [2];

  while( true ) {
    iVar1 = ida_pre_get(param_1,0x24000c0);
    if (iVar1 == 0) {
      return -0xc;
    }
    mutex_lock(&DAT_c0819fc4);
    iVar1 = 0x1000;
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar1 = 0xc00;
    }
    if (iVar1 <= _DAT_c0845c0c) break;
    iVar1 = ida_get_new_above(param_1,0,aiStack_24);
    if (-1 < iVar1) {
      if (aiStack_24[0] < *(int *)(param_1 + 0x34)) {
        _DAT_c0845c0c = _DAT_c0845c0c + 1;
        mutex_unlock(&DAT_c0819fc4);
        return aiStack_24[0];
      }
      ida_remove(param_1);
      break;
    }
    mutex_unlock(&DAT_c0819fc4);
    if (iVar1 != -0xb) {
      return -5;
    }
  }
  mutex_unlock(&DAT_c0819fc4);
  return -0x1c;
}
