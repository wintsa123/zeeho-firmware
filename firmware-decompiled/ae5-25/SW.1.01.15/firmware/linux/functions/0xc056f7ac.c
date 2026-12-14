// 功能：解除默认分配器建立的内核虚拟地址映射，直接调用 vunmap 后返回成功。
// 名称：_DefaultUnmapKernel
// 地址：0xc056f7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _DefaultUnmapKernel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  vunmap(param_3);
  return 0;
}
