// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2778e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d27812
// 地址：0x2d27812
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d27812(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d2778e(*param_1);
  if (iVar1 != 0x46) {
    *(undefined4 *)(unaff_gp + 0x7208 + iVar1 * 4) = 0xffffffff;
  }
  return 0;
}
