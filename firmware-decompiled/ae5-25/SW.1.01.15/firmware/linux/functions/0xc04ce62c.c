// 功能：sysfs 属性变更通知：取 kobject 的 kernfs 目录节点 sd；若给定 group 名则先按名字查找 group 节点，再按 attr 名查找目标节点；否则从 sd 直接查找 attr 名；路径构造成功后调用 kernfs_notify 触发 poll 唤醒与 fsnotify，最后 kernfs_put 释放节点引用。
// 名称：sysfs_notify
// 地址：0xc04ce62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_notify(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x18);
  if (param_2 == 0 || iVar3 == 0) {
    bVar1 = param_3 != 0 && iVar3 != 0;
    kernfs_get(iVar3);
  }
  else {
    iVar3 = kernfs_find_and_get_ns(iVar3,param_2,0);
    bVar1 = param_3 != 0 && iVar3 != 0;
  }
  if (bVar1) {
    iVar2 = kernfs_find_and_get_ns(iVar3,param_3,0);
    kernfs_put(iVar3);
    iVar3 = iVar2;
  }
  if (iVar3 == 0) {
    return;
  }
  kernfs_notify(iVar3);
  kernfs_put(iVar3);
  return;
}
