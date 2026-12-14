// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e394ac
// 地址：0x2e394ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e394ac(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e389f0();
  if (param_2 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x854) + param_1 * 0x80;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffff7f;
  }
  else {
    iVar1 = param_1 * 0x80 + *(int *)(unaff_gp + 0x854);
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0x80 | (param_3 & 1) << 6;
  }
  FUN_ram_02e38a4a(param_1);
  return 0;
}
