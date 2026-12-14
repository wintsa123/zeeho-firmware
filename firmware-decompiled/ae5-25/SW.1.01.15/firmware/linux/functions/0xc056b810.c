// 功能：图形驱动系统接口通过内存分配器操作表 +0x14 释放内核虚拟映射。
// 名称：gckOS_DestroyKernelVirtualMapping
// 地址：0xc056b810
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckOS_DestroyKernelVirtualMapping
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(*(int *)(param_2 + 0x2c) + 8) + 0x14);
  (*pcVar1)(*(int *)(param_2 + 0x2c),param_2,param_4,pcVar1,param_4);
  return 0;
}
