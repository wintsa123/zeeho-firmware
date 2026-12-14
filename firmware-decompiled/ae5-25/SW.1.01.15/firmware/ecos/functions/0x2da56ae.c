// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc1c、0x3ffff、0xcbc，返回处理结果。
// 名称：FUN_ram_02da56ae
// 地址：0x2da56ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da56ae(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_gp;

  if (param_4 == 0) {
    *(uint *)(unaff_gp + -0xc1c + param_1 * 4) = param_2 & 0x3ffff;
    iVar1 = unaff_gp + -0xcbc;
  }
  else {
    if (param_4 != 1) {
      return 0;
    }
    *(uint *)(unaff_gp + -0x113c + param_1 * 4) = param_2 & 0x3ffff;
    iVar1 = unaff_gp + -0x11dc;
  }
  *(uint *)(iVar1 + param_1 * 4) = param_3 & 0x3ffff;
  return 0;
}
