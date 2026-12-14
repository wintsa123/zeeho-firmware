// 功能：获取当前任务的网络命名空间引用：由当前任务上下文经 nsproxy 链定位 net 结构并返回其字段（+0x14），供 kobject 命名空间操作使用。
// 名称：net_grab_current_ns
// 地址：0xc063ad08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_grab_current_ns(void)

{
  undefined1 uStack00000000;

  return *(undefined4 *)
          (*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0x14);
}
