// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x220、0x6e41、0x6e40，返回处理结果。
// 名称：FUN_ram_02dc4992
// 地址：0x2dc4992
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4992(int param_1,int *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x220) < 0x6e41) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(int *)(param_1 + 0x220) + -0x6e40) / 0x930;
  }
  *param_2 = iVar1;
  return 0;
}
