// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xeac、0xeb0、0xeb4，返回处理结果。
// 名称：FUN_ram_02e409cc
// 地址：0x2e409cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e409cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  if (param_1 < 2) {
    *(uint *)(unaff_gp + 0xeac) = param_1;
    *(undefined4 *)(unaff_gp + 0xeb0) = param_2;
    *(undefined4 *)(unaff_gp + 0xeb4) = param_3;
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    return 0;
  }
  return 4;
}
