// 功能：带锁添加 fsnotify mark 的入口：获取 group->mark_mutex 后调用 fsnotify_add_mark_locked，解锁并返回结果
// 名称：fsnotify_add_mark
// 地址：0xc04b93b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fsnotify_add_mark(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;

  mutex_lock(param_2 + 0x28);
  uVar1 = fsnotify_add_mark_locked(param_1,param_2,param_3,param_4,param_5);
  mutex_unlock(param_2 + 0x28);
  return uVar1;
}
