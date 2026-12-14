// 功能：实现 mmc_can_ext_csd：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1ed，返回处理结果。
// 名称：mmc_can_ext_csd
// 地址：0x15a88
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_can_ext_csd(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(byte *)(param_1 + 0x1ed) < 4) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
