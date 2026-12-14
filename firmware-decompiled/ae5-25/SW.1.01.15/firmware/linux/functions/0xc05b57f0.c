// 功能：初始化回环网卡统计：分配 per-CPU 统计结构并挂到 net_device。
// 名称：loopback_dev_init
// 地址：0xc05b57f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loopback_dev_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __alloc_percpu_gfp(0x10,8,0x24000c0);
  *(int *)(param_1 + 0x2b8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
