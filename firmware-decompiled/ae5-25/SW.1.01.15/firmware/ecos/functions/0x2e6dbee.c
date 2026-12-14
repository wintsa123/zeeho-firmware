// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d9e2、FUN_ram_02e6da7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6dbee
// 地址：0x2e6dbee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6dbee(uint param_1,undefined4 param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x5f34) = 0;
  if (param_1 != 0xff) {
    if (4 < param_1) {
      return 0xffffffff;
    }
    *(undefined4 *)(unaff_gp + 0x5f30) = param_2;
    *(uint *)(unaff_gp + -0x1e5f8) = param_1;
    *(undefined4 *)(unaff_gp + 0x5f34) = 1;
    FUN_ram_02e6d9e2();
    FUN_ram_02e6da7a();
  }
  return 0;
}
