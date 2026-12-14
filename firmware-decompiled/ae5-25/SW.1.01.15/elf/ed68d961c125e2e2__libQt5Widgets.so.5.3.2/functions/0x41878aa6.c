// 功能：实现 fieldGrowthPolicy：处理相关业务逻辑；调用 QFormLayout::fieldGrowthPolicy、FUN_418789cc，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x78 处的函数指针间接调用。
// 名称：fieldGrowthPolicy
// 地址：0x41878aa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::fieldGrowthPolicy() const */

uint QFormLayout::fieldGrowthPolicy(void)

{
  int in_r0;
  int *piVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(*(int *)(in_r0 + 4) + 0x70);
  if (uVar2 == 0xff) {
    piVar1 = (int *)FUN_418789cc();
    uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x59,0,0,0);
  }
  return uVar2;
}
