// 功能：xfrm4 dst垃圾回收：检查路由缓存年龄并在需要时标记过期/释放，返回是否可回收。
// 名称：xfrm4_garbage_collect
// 地址：0xc0688d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm4_garbage_collect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_10;

  uStack_10 = param_4;
  (*(code *)0x0)(param_1 + -0x790);
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uVar1 = *(uint *)(param_1 + 0x40);
  __local_bh_enable_ip(xfrm4_garbage_collect,0x200);
  return (uint)(*(int *)(param_1 + 4) * 2) < uVar1;
}
