// 功能：创建 cJSON 节点的浅引用副本：分配 0x28 节点并复制原字段，清空 child、设置引用标志 0x100 并重置链表指针
// 名称：FUN_00575aea
// 地址：0x575aea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00575aea(void *param_1,undefined4 param_2)

{
  undefined4 *__dest;

  if (param_1 == (void *)0x0) {
    __dest = (undefined4 *)0x0;
  }
  else {
    __dest = (undefined4 *)FUN_00573a50(param_2);
    if (__dest == (undefined4 *)0x0) {
      __dest = (undefined4 *)0x0;
    }
    else {
      memcpy(__dest,param_1,0x28);
      __dest[8] = 0;
      __dest[3] = __dest[3] | 0x100;
      __dest[1] = 0;
      *__dest = __dest[1];
    }
  }
  return __dest;
}
