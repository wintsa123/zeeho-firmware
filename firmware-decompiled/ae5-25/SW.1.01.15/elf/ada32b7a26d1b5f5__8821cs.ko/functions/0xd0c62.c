// 功能：实现 phydm_get_signal_quality：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0x1900、0x2e8ba2e9，返回处理结果。
// 名称：phydm_get_signal_quality
// 地址：0xd0c62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ulonglong phydm_get_signal_quality(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if ((0x28 < *(byte *)(param_1 + 1)) && (*(char *)(param_2 + 0x78) == '\0')) {
    return CONCAT44(param_2,100);
  }
  uVar1 = (uint)*(byte *)(param_3 + 4);
  if (0x40 < uVar1) {
    return (ulonglong)param_2 << 0x20;
  }
  if (uVar1 < 0x14) {
    return CONCAT44(param_2,100);
  }
  iVar2 = uVar1 * -100 + 0x1900;
  return CONCAT44(iVar2 * 0x2e8ba2e9,iVar2 / 0x2c) & 0xffffffff000000ff;
}
