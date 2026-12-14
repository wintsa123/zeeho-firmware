// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x204cc、0x204d0、0x204d4。
// 名称：FUN_ram_02e3c916
// 地址：0x2e3c916
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e3c916(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int unaff_gp;

  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(unaff_gp + 0x204cc);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(unaff_gp + 0x204d0);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(unaff_gp + 0x204d4);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(unaff_gp + 0x204d8);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(unaff_gp + 0x204dc);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)(unaff_gp + 0x204e0);
  }
  return 0;
}
