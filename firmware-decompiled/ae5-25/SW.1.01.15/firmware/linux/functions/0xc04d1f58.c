// 功能：释放 pty 对应的 devpts 索引：加锁调用 ida_remove 删除序号。
// 名称：devpts_kill_index
// 地址：0xc04d1f58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void devpts_kill_index(undefined4 param_1,undefined4 param_2)

{
  mutex_lock(&DAT_c0819fc4);
  ida_remove(param_1,param_2);
  _DAT_c0845c0c = _DAT_c0845c0c + -1;
  mutex_unlock(&DAT_c0819fc4);
  return;
}
