// 功能：收集指定路径所在的挂载树：持 namespace_sem 写锁检查该 mount 是否属于当前命名空间，是则用 copy_tree(...,0x94) 克隆整棵树并返回新 vfsmount，否则返回 -EINVAL
// 名称：collect_mounts
// 地址：0xc04a6908
// 组件：Linux
// 反编译器：Ghidra 12.2

uint collect_mounts(int *param_1)

{
  uint uVar1;
  undefined1 auStack_88 [128];

  down_write(&DAT_c08199b4);
  if (*(int *)(*param_1 + 100) ==
      *(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x334) + 0xc)) {
    uVar1 = copy_tree(*param_1 + -0x10,param_1[1],0x94);
    namespace_unlock();
    if (uVar1 < 0xfffff001) {
      return uVar1 + 0x10;
    }
  }
  else {
    namespace_unlock();
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
