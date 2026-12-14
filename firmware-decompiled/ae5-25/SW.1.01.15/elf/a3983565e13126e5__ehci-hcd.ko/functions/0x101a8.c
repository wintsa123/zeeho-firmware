// 功能：实现 persist_enabled_on_companion：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x26c、0x250，返回处理结果。
// 名称：persist_enabled_on_companion
// 地址：0x101a8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

bool persist_enabled_on_companion(int param_1)

{
  if ((*(int *)(param_1 + 0x26c) == 0) && ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1e) < 0)) {
    return *(uint *)(*(int *)(*(int *)(param_1 + 0x34) + 0x34) + 0x1c) < 3;
  }
  return false;
}
