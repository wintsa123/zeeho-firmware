// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xea0，返回处理结果。
// 名称：FUN_ram_02e40ba2
// 地址：0x2e40ba2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40ba2(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  int unaff_gp;

  if ((((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) || (param_3 == (uint *)0x0)) ||
     (param_4 == (uint *)0x0)) {
    return 4;
  }
  uVar1 = *(ushort *)(unaff_gp + 0xea0);
  *param_1 = uVar1 >> 9 & 3;
  *param_2 = uVar1 >> 6 & 3;
  *param_3 = uVar1 >> 3 & 3;
  *param_4 = uVar1 & 3;
  return 0;
}
