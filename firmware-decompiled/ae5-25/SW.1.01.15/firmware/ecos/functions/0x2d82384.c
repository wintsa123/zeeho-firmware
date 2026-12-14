// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff0，返回处理结果。
// 名称：FUN_ram_02d82384
// 地址：0x2d82384
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82384(int param_1,int param_2,int param_3,int *param_4)

{
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == (int *)0x0 || (((*param_4 == 1 || (*param_4 == 2)) && ((uint)param_4[10] < 2))))))
  {
    return 0xfffffff0;
  }
  return 0;
}
