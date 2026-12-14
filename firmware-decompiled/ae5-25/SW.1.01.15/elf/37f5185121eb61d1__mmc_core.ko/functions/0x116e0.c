// 功能：实现 mmc_can_erase：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x174、0x400、0x1ee，返回处理结果。
// 名称：mmc_can_erase
// 地址：0x116e0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

ushort mmc_can_erase(int *param_1)

{
  ushort uVar1;

  uVar1 = 0;
  if (((*(uint *)(*param_1 + 0x174) & 0x400) == 0) ||
     (uVar1 = *(ushort *)((int)param_1 + 0x1ee) & 0x20,
     (*(ushort *)((int)param_1 + 0x1ee) & 0x20) == 0)) {
    return uVar1;
  }
  return (ushort)(param_1[0x55] != 0);
}
