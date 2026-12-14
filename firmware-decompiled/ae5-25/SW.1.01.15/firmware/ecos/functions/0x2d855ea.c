// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x19fc、0x19f8，返回处理结果。
// 名称：FUN_ram_02d855ea
// 地址：0x2d855ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d855ea(int param_1,int param_2)

{
  int unaff_gp;

  if (*(int *)(param_1 + 0xd0) == 7) {
    if (param_2 == 0) {
      return *(undefined4 *)(unaff_gp + -0x19fc);
    }
    if (param_2 == 1) {
      return *(undefined4 *)(unaff_gp + -0x19f8);
    }
  }
  return 0;
}
