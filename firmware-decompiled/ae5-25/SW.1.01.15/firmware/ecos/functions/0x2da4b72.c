// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da4b72
// 地址：0x2da4b72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da4b72(uint param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return;
  }
  *(code **)(unaff_gp + -0x1e0d0) = FUN_ram_02da42b8;
  uVar1 = 2;
  if (param_2 == 6) {
    uVar1 = 0x10;
  }
  *(undefined4 *)(unaff_gp + param_1 * 0x468 + 0x1b0d0) = uVar1;
  return;
}
